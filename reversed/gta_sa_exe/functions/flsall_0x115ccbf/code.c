/*
 * Decompiled function
 * Entry address: 0x115ccbf
 * Signature: undefined flsall(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _fflush @ 0x115cc84 | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 2003 Release */

int __cdecl flsall(int param_1)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar2 = 0;
  iVar4 = 0;
  if (0 < DAT_014256a0) {
    do {
      _File = *(FILE **)(DAT_01424684 + iVar3 * 4);
      if ((_File != (FILE *)0x0) && ((_File->_flag & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar1 = _fflush(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        else if ((param_1 == 0) && ((_File->_flag & 2U) != 0)) {
          iVar1 = _fflush(_File);
          if (iVar1 == -1) {
            iVar4 = -1;
          }
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_014256a0);
  }
  if (param_1 != 1) {
    iVar2 = iVar4;
  }
  return iVar2;
}

