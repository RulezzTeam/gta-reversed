/*
 * Decompiled function
 * Entry address: 0xcc14f0
 * Qualified namespace: std::char_traits<char>
 * Class / struct (namespace): char_traits<char>
 * Signature: char * move(char * param_1, char * param_2, uint param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memmove @ 0x115be10 | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 */

/* Library Function - Single Match
    public: static char * __cdecl std::char_traits<char>::move(char *,char const *,unsigned int)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Debug, Visual Studio 2010 Release */

char * __cdecl std::char_traits<char>::move(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  
  pcVar1 = _memmove(param_1,param_2,param_3);
  return pcVar1;
}

