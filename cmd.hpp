#ifndef CMD
#define CMD
struct Cmd{
  const char * const name;
  virtual const char * help() const = 0;
  void(*cmd)();
};

#endif