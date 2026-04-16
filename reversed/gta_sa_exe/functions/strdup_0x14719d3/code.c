/*
 * Decompiled function
 * Entry address: 0x14719d3
 * Signature: char * __strdup(char * _Src)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: _malloc @ 0x1469bb8 | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* Library Function - Single Match
    __strdup
   
   Library: Visual Studio 2003 Release */

char * __cdecl __strdup(char *_Src)

{
  size_t sVar1;
  void *pvVar2;
  char *pcVar3;
  
  if (_Src != (char *)0x0) {
    sVar1 = _strlen(_Src);
    pvVar2 = _malloc(sVar1 + 1);
    if (pvVar2 != (void *)0x0) {
      pcVar3 = (char *)FUN_01467d9c(pvVar2,_Src);
      return pcVar3;
    }
  }
  return (char *)0x0;
}

