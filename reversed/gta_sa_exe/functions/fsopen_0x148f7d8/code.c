/*
 * Decompiled function
 * Entry address: 0x148f7d8
 * Signature: FILE * __fsopen(char * _Filename, char * _Mode, int _ShFlag)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getstream @ 0x14924a9 | (global)
 * CALLEE: __openfile @ 0x1492341 | (global)
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fsopen
   
   Library: Visual Studio 2003 Release */

FILE * __cdecl __fsopen(char *_Filename,char *_Mode,int _ShFlag)

{
  FILE *pFVar1;
  
  pFVar1 = __getstream();
  if (pFVar1 == (FILE *)0x0) {
    _DAT_1001498c = 0x18;
    return (FILE *)0x0;
  }
  pFVar1 = __openfile(_Filename,_Mode,_ShFlag,pFVar1);
  return pFVar1;
}

