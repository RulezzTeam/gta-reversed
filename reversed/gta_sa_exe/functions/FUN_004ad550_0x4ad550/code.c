/*
 * Decompiled function
 * Entry address: 0x4ad550
 * Signature: undefined FUN_004ad550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * TYPE: int | int
 */

void FUN_004ad550(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if (((*(float *)(param_1 + 0x548) != 0.0) && (*(int *)(in_ECX + 0xc) != 0x35)) &&
     (*(int *)(in_ECX + 0xc) != 0x36)) {
    iVar1 = FUN_0056e210(0xffffffff);
    if (iVar1 == param_1) {
      *(undefined4 *)(&DAT_00b7ce80 + (uint)DAT_00b7cd74 * 400) = DAT_00b7cb84;
    }
    if (*(float *)(in_ECX + 4) < *(float *)(param_1 + 0x548) !=
        (*(float *)(in_ECX + 4) == *(float *)(param_1 + 0x548))) {
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(in_ECX + 4);
      *(float *)(param_1 + 0x548) = *(float *)(param_1 + 0x548) - *(float *)(in_ECX + 4);
      *(undefined4 *)(in_ECX + 4) = 0;
      return;
    }
    *(float *)(in_ECX + 4) = *(float *)(in_ECX + 4) - *(float *)(param_1 + 0x548);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x548);
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  return;
}

