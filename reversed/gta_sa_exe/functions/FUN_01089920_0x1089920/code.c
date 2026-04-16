/*
 * Decompiled function
 * Entry address: 0x1089920
 * Signature: undefined FUN_01089920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010896e0 @ 0x10896e0 | (global)
 * CALLEE: FUN_01089790 @ 0x1089790 | (global)
 * CALLEE: FUN_01089900 @ 0x1089900 | (global)
 * CALLEE: FUN_01089740 @ 0x1089740 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01089920(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_40;
  undefined1 auStack_3c [56];
  
  uStack_40 = 0;
  FUN_010896e0(auStack_3c);
  iVar1 = FUN_01089790(param_1,auStack_3c);
  if (iVar1 != 0) {
    uStack_40 = FUN_01089900(auStack_3c);
  }
  FUN_01089740(auStack_3c);
  return uStack_40;
}

