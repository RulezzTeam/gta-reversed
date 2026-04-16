/*
 * Decompiled function
 * Entry address: 0x12ad40f
 * Signature: int ___wtomb_environ(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x100000eb, 4) | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: ___crtsetenv @ 0x12ada12 | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined * | undefined
 * TYPE: char * | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x142281c | DAT_0142281c | read | type:— | value:../../data/globals/DAT_0142281c/code.c | xrefs:../../data/globals/DAT_0142281c/references.md
 */

/* Library Function - Single Match
    ___wtomb_environ
   
   Library: Visual Studio 2003 Release */

int __cdecl ___wtomb_environ(void)

{
  code *pcVar1;
  size_t _Size;
  int iVar2;
  int *piVar3;
  char *pcStack_8;
  
  pcVar1 = DAT_0155770a;
  pcStack_8 = (char *)0x0;
  iVar2 = *DAT_0142281c;
  piVar3 = DAT_0142281c;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    _Size = (*pcVar1)(0,0,iVar2,0xffffffff,0,0,0,0);
    if ((_Size == 0) || (pcStack_8 = _malloc(_Size), pcStack_8 == (char *)0x0)) break;
    iVar2 = (*pcVar1)(0,0,*piVar3,0xffffffff,pcStack_8,_Size,0,0);
    if (iVar2 == 0) {
      _free(pcStack_8);
      return -1;
    }
    iVar2 = ___crtsetenv(&pcStack_8,0);
    if ((iVar2 < 0) && (pcStack_8 != (char *)0x0)) {
      _free(pcStack_8);
      pcStack_8 = (char *)0x0;
    }
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
  }
  return -1;
}

