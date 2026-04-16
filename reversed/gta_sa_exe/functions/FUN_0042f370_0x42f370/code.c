/*
 * Decompiled function
 * Entry address: 0x42f370
 * Signature: undefined FUN_0042f370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00429890 @ 0x429890 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0042f370(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0056e0d0(0xffffffff,0);
  if (iVar1 != 0) {
    uVar2 = FUN_0056e0d0(0xffffffff,0);
    *(undefined4 *)(param_1 + 0x41c) = uVar2;
    FUN_00429890();
    return;
  }
  uVar2 = FUN_0056e210(0xffffffff);
  *(undefined4 *)(param_1 + 0x41c) = uVar2;
  FUN_00429890();
  return;
}

