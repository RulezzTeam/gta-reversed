/*
 * Decompiled function
 * Entry address: 0x4d42a0
 * Signature: undefined FUN_004d42a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_004d42a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(*(int *)(iVar1 + 4) + 8) = *(undefined4 *)(iVar1 + 8);
    *(int *)(iVar1 + 8) = DAT_00b5eb40;
    *(int *)(DAT_00b5eb40 + 4) = iVar1;
    *(undefined **)(iVar1 + 4) = &DAT_00b5eb38;
    DAT_00b5eb40 = iVar1;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}

