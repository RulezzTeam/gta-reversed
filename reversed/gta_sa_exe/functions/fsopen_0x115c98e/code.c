/*
 * Decompiled function
 * Entry address: 0x115c98e
 * Signature: FILE * __fsopen(char * _Filename, char * _Mode, int _ShFlag)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __getstream @ 0x116106c | (global)
 * CALLEE: __openfile @ 0x1160f04 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: FILE * | FILE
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
    _DAT_014227e8 = 0x18;
    return (FILE *)0x0;
  }
  pFVar1 = __openfile(_Filename,_Mode,_ShFlag,pFVar1);
  return pFVar1;
}

