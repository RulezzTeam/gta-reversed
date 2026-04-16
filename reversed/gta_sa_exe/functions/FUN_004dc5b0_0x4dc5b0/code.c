/*
 * Decompiled function
 * Entry address: 0x4dc5b0
 * Signature: undefined FUN_004dc5b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580d0 | (global)
 * CALLEE: ? @ 0x858078 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef LONG long | typedef LONG long
 */

undefined4 FUN_004dc5b0(undefined4 *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 9);
  if (LVar1 != 0) {
    return 0xbad;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_LAB_0085f0bc;
    if (*(char *)(param_1 + 3) != '\0') {
      *(undefined1 *)(param_1 + 3) = 0;
      CloseHandle((HANDLE)param_1[1]);
    }
    if ((void *)param_1[2] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free((void *)param_1[2]);
    }
                    /* WARNING: Subroutine does not return */
    _free(param_1);
  }
  return 0;
}

