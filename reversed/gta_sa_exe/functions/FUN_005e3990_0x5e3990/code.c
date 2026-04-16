/*
 * Decompiled function
 * Entry address: 0x5e3990
 * Signature: undefined FUN_005e3990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9810 @ 0x4a9810 | (global)
 * CALLEE: FUN_00732ac0 @ 0x732ac0 | (global)
 * CALLEE: FUN_004c4bb0 @ 0x4c4bb0 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * TYPE: int | int
 */

void FUN_005e3990(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x598) == 0) || (*(int *)(in_ECX + 0x598) == 1)) {
    iVar2 = *(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX;
    iVar1 = *(int *)(iVar2 + 0x18);
    if (iVar1 != 0) {
      FUN_004a9810(iVar1);
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
  }
  if (*(int *)(in_ECX + 0x4f4) != 0) {
    if (param_1 != -1) {
      iVar2 = (&DAT_00a9b0c8)[param_1];
      iVar1 = FUN_00732ac0(*(int *)(in_ECX + 0x4f4));
      if (iVar1 != iVar2) goto LAB_005e3a65;
    }
    FUN_00732ac0(*(undefined4 *)(in_ECX + 0x4f4));
    FUN_004c4bb0();
    iVar2 = FUN_00734820(*(undefined4 *)(in_ECX + 0x4f4));
    if (iVar2 != 0) {
      iVar2 = FUN_007c7550(*(undefined4 *)(iVar2 + 0x18));
      if (iVar2 != 0) {
        FUN_00749b70(*(undefined4 *)(in_ECX + 0x4f4),&LAB_00734b90,0);
      }
    }
    FUN_0074a310(*(undefined4 *)(in_ECX + 0x4f4));
    *(undefined4 *)(in_ECX + 0x4f4) = 0;
    *(undefined4 *)(in_ECX + 0x4f8) = 0;
  }
LAB_005e3a65:
  *(undefined2 *)(in_ECX + 0x504) = 0;
  *(undefined2 *)(in_ECX + 0x508) = 0;
  *(undefined4 *)(in_ECX + 0x740) = 0xffffffff;
  return;
}

