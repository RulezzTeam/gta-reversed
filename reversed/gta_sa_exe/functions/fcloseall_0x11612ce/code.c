/*
 * Decompiled function
 * Entry address: 0x11612ce
 * Signature: int __fcloseall(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _fclose @ 0x115c668 | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * TYPE: FILE * | FILE
 * TYPE: int | int
 */

/* Library Function - Single Match
    __fcloseall
   
   Library: Visual Studio 2003 Release */

int __cdecl __fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 3;
  iVar3 = 0;
  if (3 < DAT_014256a0) {
    do {
      _File = *(FILE **)(DAT_01424684 + iVar2 * 4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x13 < iVar2) {
          _free(*(void **)(DAT_01424684 + iVar2 * 4));
          *(undefined4 *)(DAT_01424684 + iVar2 * 4) = 0;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_014256a0);
  }
  return iVar3;
}

