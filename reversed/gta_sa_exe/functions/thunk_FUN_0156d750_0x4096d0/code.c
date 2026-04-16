/*
 * Decompiled function
 * Entry address: 0x4096d0
 * Signature: undefined thunk_FUN_0156d750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0156d750(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_008e48a0;
  if (param_1 != 0) {
    if (param_1 != DAT_008e48a0) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 8);
      *(int *)(*(int *)(iVar1 + 8) + 4) = param_1;
      *(int *)(param_1 + 4) = iVar1;
      *(int *)(iVar1 + 8) = param_1;
      *(int *)(DAT_0156059c - thunk_FUN_00409b02) = param_1;
    }
  }
  return;
}

