/*
 * Decompiled function
 * Entry address: 0x11d1f50
 * Signature: undefined FUN_011d1f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115d182 @ 0x115d182 | (global)
 * CALLEE: FUN_0115d18c @ 0x115d18c | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_011d1f50(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  
  _DAT_01422af0 = param_1;
  FUN_0115d182(*param_1);
  for (uStack_8 = 0; uStack_8 < 0x10; uStack_8 = uStack_8 + 1) {
    uVar1 = FUN_0115d18c();
    *(undefined4 *)(param_2 + uStack_8 * 4) = uVar1;
  }
  return;
}

