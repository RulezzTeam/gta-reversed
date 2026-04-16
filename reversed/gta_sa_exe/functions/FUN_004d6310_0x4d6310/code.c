/*
 * Decompiled function
 * Entry address: 0x4d6310
 * Signature: undefined FUN_004d6310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d56f0 @ 0x4d56f0 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: int | int
 */

void FUN_004d6310(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d56f0(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != 0) {
    iVar1 = FUN_0053cf30(iVar1);
    if (iVar1 == param_2) {
      DAT_00b5f87c = param_1;
    }
  }
  return;
}

