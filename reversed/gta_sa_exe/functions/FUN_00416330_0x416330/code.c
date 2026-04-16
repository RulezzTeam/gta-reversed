/*
 * Decompiled function
 * Entry address: 0x416330
 * Signature: undefined FUN_00416330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156d850 @ 0x40f6e0 | (global)
 * CALLEE: thunk_FUN_01570010 @ 0x4161f0 | (global)
 * CALLEE: FUN_0040f6a0 @ 0x40f6a0 | (global)
 * CALLEE: FUN_0040f590 @ 0x40f590 | (global)
 * CALLEE: thunk_FUN_01568990 @ 0x40f6c0 | (global)
 * TYPE: int | int
 */

void FUN_00416330(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      iVar1 = thunk_FUN_0156d850();
      *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(*(int *)(iVar1 + 4) + 8) = *(undefined4 *)(iVar1 + 8);
      *(int *)(iVar1 + 8) = DAT_00965934;
      *(int *)(DAT_00965934 + 4) = iVar1;
      *(undefined **)(iVar1 + 4) = &DAT_0096592c;
      DAT_00965934 = iVar1;
      return;
    }
    iVar2 = thunk_FUN_01570010(&param_1);
    iVar1 = DAT_0096593c;
    if (iVar2 == 0) {
      FUN_0040f6a0();
      *(undefined4 *)(*(int *)(iVar1 + 8) + 4) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(*(int *)(iVar1 + 4) + 8) = *(undefined4 *)(iVar1 + 8);
      *(int *)(iVar1 + 8) = DAT_0096594c;
      *(int *)(DAT_0096594c + 4) = iVar1;
      *(undefined **)(iVar1 + 4) = &DAT_00965944;
      DAT_0096594c = iVar1;
      iVar2 = thunk_FUN_01570010(&param_1);
    }
    FUN_0040f590();
    thunk_FUN_01568990(iVar2);
  }
  return;
}

