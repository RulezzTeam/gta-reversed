/*
 * Decompiled function
 * Entry address: 0x416400
 * Signature: undefined FUN_00416400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156d850 @ 0x40f6e0 | (global)
 * CALLEE: FUN_0040f6a0 @ 0x40f6a0 | (global)
 * TYPE: int | int
 */

void FUN_00416400(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar1 = thunk_FUN_0156d850();
    *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(*(int *)(iVar1 + 4) + 8) = *(undefined4 *)(iVar1 + 8);
    *(int *)(iVar1 + 8) = DAT_0096594c;
    *(int *)(DAT_0096594c + 4) = iVar1;
    *(undefined **)(iVar1 + 4) = &DAT_00965944;
    DAT_0096594c = iVar1;
    FUN_0040f6a0();
    return;
  }
  return;
}

