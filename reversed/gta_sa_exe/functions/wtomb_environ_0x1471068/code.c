/*
 * Decompiled function
 * Entry address: 0x1471068
 * Signature: int ___wtomb_environ(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x4188180c, 4) | (global)
 * CALLEE: _malloc @ 0x1469bb8 | (global)
 * CALLEE: ___crtsetenv @ 0x14717fe | (global)
 * CALLEE: _free @ 0x1469d14 | (global)
 * TYPE: int * | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x4276e4 | DAT_004276e4 | read | type:— | value:— | xrefs:—
 */

/* Library Function - Single Match
    ___wtomb_environ
   
   Library: Visual Studio 2003 Release */

int __cdecl ___wtomb_environ(void)

{
  size_t _Size;
  int iVar1;
  int *piVar2;
  char *pcStack_8;
  
  pcStack_8 = (char *)0x0;
  iVar1 = *DAT_004276e4;
  piVar2 = DAT_004276e4;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    _Size = (*(code *)0x4188180c)(0,0,iVar1,0xffffffff,0,0,0,0);
    if ((_Size == 0) || (pcStack_8 = _malloc(_Size), pcStack_8 == (char *)0x0)) break;
    iVar1 = (*(code *)0x4188180c)(0,0,*piVar2,0xffffffff,pcStack_8,_Size,0,0);
    if (iVar1 == 0) {
      _free(pcStack_8);
      return -1;
    }
    iVar1 = ___crtsetenv(&pcStack_8,0);
    if ((iVar1 < 0) && (pcStack_8 != (char *)0x0)) {
      _free(pcStack_8);
      pcStack_8 = (char *)0x0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return -1;
}

