#include <cctype>
#include <iostream>
#include <iomanip>
#include <cassert>
#include <limits>
#include "ascii_draw.hpp"
#include "cli.hpp"
using namespace terminalPaint;



void skipline(std::istream&)
{
  using lim_t = std::numeric_limits< std::streamsize >;
  std::cin.ignore(lim_t::max(), '\n');
}

terminalPrint::terminalPrint(int err, Figure** f, size_t size)
  : err_(err), f_(f), size_(size)
{}

void terminalPrint::shwcnv(std::ostream&, std::istream&, int&)
{
  std::cout << "<YOUR TERMINAL PAINT>\n";
  if (size_ == 0) {
    frame_t defFrame = createDefaultFrame();
    char * cnv = createCanvas(defFrame, '.');
    printCanvas(cnv, defFrame);
    return;
  }

  displayCanvas(f_, size_);
}


void terminalPrint::lineh(std::ostream& os, std::istream& is, int& len)
{
  int i = 0;
  if (!(is >> i)) {
    throw std::runtime_error("func lineh expects int");
  }

  Figure * line = new LineH(0, 0, i);
  
  extendFig(&f_, line, size_);

  skipline(is);
  len = i;
  os << "<HORIZONTAL LINE WITH CORD: (0, 0); (" << i << ", 0) WAS ADDED>\n"; 
}

void terminalPrint::linev(std::ostream& os, std::istream& is, int& len)
{
  int i = 0;
  if (!(is >> i)) {
    throw std::runtime_error("func linev expects int");
  }

  Figure * line = new LineV(0, 0, i);

  extendFig(&f_, line, size_);

  skipline(is);
  len = i;
  os << "<VERTICAL LINE WITH CORD: (0, 0); (0, " << i << ") WAS ADDED>\n"; 
}


size_t match(const char * word, const char * const * words, size_t k)
{

  for (size_t i = 0; i < k; ++i) {
    bool matching = std::strlen(word) == std::strlen(words[i]);
    matching = matching && !std::strcmp(word, words[i]);
    if (matching) {
      assert(i < k && "i must be less than k");
      return i;
    }
  }
  return k;
}

std::istream& getWord(std::istream& is,  char* word, size_t k, size_t& size, bool(*c)(char))
{
  assert(k > 0 && "k must be greater than zero");
  if (!k || !word) {
    throw std::logic_error("bad buffer");
  }
  is >> std::noskipws;
  
  size_t i = 0;
  for (char next = 0; is && !c(next) && (i < k - 1); ++i) {
    is >> next;
    word[i] = next;
  }
  size = i;
  // std::cout << word;
  word[i] = '\0';
  return is >> std::skipws;
}

bool isSpace(char c) {
  return std::isspace(c);
}


int main()
{
  constexpr size_t cmd_count = 3;
  using cmd_t = void(terminalPaint::terminalPrint::*)(std::ostream&, std::istream&, int&);

  using cmd_t = void (terminalPaint::terminalPrint::*)(
      std::ostream&, std::istream&, int&
  );

  cmd_t cmds[cmd_count] = {
      &terminalPrint::lineh,
      &terminalPrint::linev,
      &terminalPrint::shwcnv
  };

  const char* const cmd_texts[cmd_count] = {
    "lineh",
    "linev",
    "shwcnv"
  };
  int len = 0;

  constexpr size_t bcapasicity = 255;
  char word[bcapasicity + 1] = {};
  size_t size = 0;
  Figure ** figs = new Figure *[size];
  terminalPrint tp(0, figs, size);

  while(!(getWord(std::cin, word, bcapasicity, size, isSpace)).eof()) {
    if (std::cin.fail()){
      std::cerr << "<INVALID COMMAND>\n";
      return 1;
    } else {
      word[size - 1] = '\0';
      if (size_t i = match(word, cmd_texts, cmd_count); i < cmd_count) {
        try {
          (tp.*cmds[i])(std::cout, std::cin, len);
        } catch(const std::exception &e) {
          std::cerr << "<INVALID COMMAND: " << e.what() << ">\n";
          if (std::cin.fail()) {
            std::cin.clear(std::cin.rdstate() ^ std::ios::failbit);
          }
          skipline(std::cin);
        }
      } else {
        std::cerr << "<UNKNOWN COMMAND>\n";
      }
    }
  }
  for (size_t i = 0; i < size; ++i) {
    delete[] figs[i];
  }
  delete[] figs;
}
