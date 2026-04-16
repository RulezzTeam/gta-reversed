/*
 * Decompiled function
 * Entry address: 0x148c48c
 * Qualified namespace: std
 * Class / struct (namespace): std
 * Signature: char * _Allocate<char>(uint param_1, char * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x148dbbe | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 */

/* Library Function - Single Match
    char * __cdecl std::_Allocate<char>(unsigned int,char *)
   
   Library: Visual Studio 2003 Debug */

char * __cdecl std::_Allocate<char>(uint param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = operator_new(param_1);
  return pcVar1;
}

