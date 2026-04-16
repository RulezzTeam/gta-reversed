/*
 * Decompiled function
 * Entry address: 0x4c49d0
 * Signature: undefined FUN_004c49d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_004c4440 @ 0x4c4440 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004c49d0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x20);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
    FUN_00749dc0(iVar1);
    FUN_007f05a0(uVar2);
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  FUN_004c4440();
  return;
}

