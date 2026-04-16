/*
 * Decompiled function
 * Entry address: 0xe3c580
 * Signature: undefined FUN_00e3c580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:__time32 @ 0x115d0de | (global)
 * CALLEE: FUN_01134c40 @ 0x1134c40 | (global)
 * CALLEE: FUN_01134c90 @ 0x1134c90 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: typedef __time32_t long | typedef __time32_t long
 * TYPE: undefined4 | undefined4
 */

void FUN_00e3c580(int param_1,int param_2)

{
  undefined1 uVar1;
  __time32_t _Var2;
  undefined4 uStack_8;
  
  if (DAT_01393c10 == 0) {
    _Var2 = FID_conflict___time32((__time32_t *)0x0);
    DAT_01393c10 = _Var2 * 1000;
    FUN_01134c40(DAT_01393c10);
  }
  for (uStack_8 = 0; uStack_8 < param_2; uStack_8 = uStack_8 + 1) {
    uVar1 = FUN_01134c90();
    *(undefined1 *)(param_1 + uStack_8) = uVar1;
  }
  return;
}

