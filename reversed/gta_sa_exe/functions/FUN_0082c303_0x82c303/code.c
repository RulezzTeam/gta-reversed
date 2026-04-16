/*
 * Decompiled function
 * Entry address: 0x82c303
 * Signature: undefined FUN_0082c303(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: _fclose @ 0x82318b | (global)
 * CALLEE: ? @ 0x8580e0 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: FUN_0082c395 @ 0x82c395 | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

int FUN_0082c303(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_20;
  
  iStack_20 = 0;
  __lock(1);
  iVar3 = 3;
  do {
    if (DAT_00c9d420 <= iVar3) {
      FUN_0082c395();
      return iStack_20;
    }
    iVar2 = iVar3 * 4;
    _File = *(FILE **)(iVar2 + DAT_00c9c418);
    if (_File != (FILE *)0x0) {
      if ((_File->_flag & 0x83) != 0) {
        iVar1 = _fclose(_File);
        if (iVar1 != -1) {
          iStack_20 = iStack_20 + 1;
        }
      }
      if (0x13 < iVar3) {
        DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(iVar2 + DAT_00c9c418) + 0x20));
                    /* WARNING: Subroutine does not return */
        _free(*(void **)(iVar2 + DAT_00c9c418));
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

