/*
 * Decompiled function
 * Entry address: 0x82b206
 * Signature: undefined FUN_0082b206(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lock @ 0x82adbe | (global)
 * CALLEE: FUN_0082ad3f @ 0x82ad3f | (global)
 * CALLEE: __lock_file2 @ 0x823fd1 | (global)
 * CALLEE: __unlock_file2 @ 0x824023 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: ___crtInitCritSecAndSpinCount @ 0x833ba6 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: ? @ 0x8580ec | (global)
 * CALLEE: FUN_0082b31f @ 0x82b31f | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

undefined4 * FUN_0082b206(void)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *_File;
  
  puVar4 = (undefined4 *)0x0;
  __lock(1);
  iVar3 = 0;
  do {
    _File = puVar4;
    if (DAT_00c9d420 <= iVar3) {
LAB_0082b2f5:
      if (_File != (undefined4 *)0x0) {
        _File[1] = 0;
        _File[3] = 0;
        _File[2] = 0;
        *_File = 0;
        _File[7] = 0;
        _File[4] = 0xffffffff;
      }
      FUN_0082b31f();
      return _File;
    }
    iVar1 = *(int *)(DAT_00c9c418 + iVar3 * 4);
    if (iVar1 == 0) {
      iVar3 = iVar3 * 4;
      pvVar2 = _malloc(0x38);
      *(void **)(iVar3 + DAT_00c9c418) = pvVar2;
      if (*(int *)(iVar3 + DAT_00c9c418) != 0) {
        iVar1 = ___crtInitCritSecAndSpinCount(*(int *)(iVar3 + DAT_00c9c418) + 0x20,4000);
        if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          _free(*(void **)(iVar3 + DAT_00c9c418));
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(iVar3 + DAT_00c9c418) + 0x20));
        _File = *(undefined4 **)(iVar3 + DAT_00c9c418);
      }
      goto LAB_0082b2f5;
    }
    if ((*(byte *)(iVar1 + 0xc) & 0x83) == 0) {
      if (((2 < iVar3) && (iVar3 < 0x14)) && (iVar1 = FUN_0082ad3f(iVar3 + 0x10), iVar1 == 0))
      goto LAB_0082b2f5;
      __lock_file2(iVar3,*(void **)(DAT_00c9c418 + iVar3 * 4));
      _File = *(undefined4 **)(DAT_00c9c418 + iVar3 * 4);
      if ((*(byte *)(_File + 3) & 0x83) == 0) goto LAB_0082b2f5;
      __unlock_file2(iVar3,_File);
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

