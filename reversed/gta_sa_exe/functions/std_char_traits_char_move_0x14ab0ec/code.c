/*
 * Decompiled function
 * Entry address: 0x14ab0ec
 * Qualified namespace: std::char_traits<char>
 * Class / struct (namespace): char_traits<char>
 * Signature: char * move(char * param_1, char * param_2, uint param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014b0fec @ 0x14b0fec | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 */

/* Library Function - Single Match
    public: static char * __cdecl std::char_traits<char>::move(char *,char const *,unsigned int)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Debug, Visual Studio 2010 Release */

char * __cdecl std::char_traits<char>::move(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_014b0fec(param_1,param_2,param_3);
  return pcVar1;
}

