/*
 * Decompiled function
 * Entry address: 0x14aaf8c
 * Qualified namespace: std::char_traits<char>
 * Class / struct (namespace): char_traits<char>
 * Signature: char * copy(char * param_1, char * param_2, uint param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014b03bc @ 0x14b03bc | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 */

/* Library Function - Single Match
    public: static char * __cdecl std::char_traits<char>::copy(char *,char const *,unsigned int)
   
   Library: Visual Studio 2003 Debug */

char * __cdecl std::char_traits<char>::copy(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_014b03bc(param_1,param_2,param_3);
  return pcVar1;
}

