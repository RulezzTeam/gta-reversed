/*
 * Decompiled function
 * Entry address: 0x148c43c
 * Qualified namespace: std::allocator<char>
 * Class / struct (namespace): allocator<char>
 * Signature: char * allocate(allocator<char> * this, uint param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _Allocate<char> @ 0x148c48c | std
 * TYPE: allocator<char> * | allocator<char>
 * TYPE: char * | char
 * TYPE: uint | uint
 */

/* Library Function - Single Match
    public: char * __thiscall std::allocator<char>::allocate(unsigned int)
   
   Library: Visual Studio 2003 Debug */

char * __thiscall std::allocator<char>::allocate(allocator<char> *this,uint param_1)

{
  char *pcVar1;
  
  pcVar1 = _Allocate<char>(param_1,(char *)0x0);
  return pcVar1;
}

