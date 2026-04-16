/*
 * Decompiled function
 * Entry address: 0x82327c
 * Signature: FILE * __fsopen(char * _Filename, char * _Mode, int _ShFlag)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082b206 @ 0x82b206 | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: __openfile @ 0x82b019 | (global)
 * CALLEE: FUN_008232ce @ 0x8232ce | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: FILE * | FILE
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __fsopen
   
   Library: Visual Studio 2003 Release */

FILE * __cdecl __fsopen(char *_Filename,char *_Mode,int _ShFlag)

{
  FILE *pFVar1;
  undefined4 *puVar2;
  
  pFVar1 = (FILE *)FUN_0082b206();
  if (pFVar1 == (FILE *)0x0) {
    puVar2 = (undefined4 *)FUN_0082b181();
    *puVar2 = 0x18;
    pFVar1 = (FILE *)0x0;
  }
  else {
    pFVar1 = __openfile(_Filename,_Mode,_ShFlag,pFVar1);
    FUN_008232ce();
  }
  return pFVar1;
}

