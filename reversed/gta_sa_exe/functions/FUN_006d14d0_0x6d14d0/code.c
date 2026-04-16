/*
 * Decompiled function
 * Entry address: 0x6d14d0
 * Signature: undefined FUN_006d14d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d13a0 @ 0x6d13a0 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * CALLEE: FUN_0065da70 @ 0x65da70 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

undefined4 FUN_006d14d0(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x429) & 2) != 0) {
    uVar4 = FUN_006d13a0(param_1);
    return uVar4;
  }
  if (*(int *)(in_ECX + 0x590) == 9) {
    iVar2 = *(int *)(in_ECX + 0x14);
    fVar3 = *(float *)(param_1 + 0x8c) * -0.02;
    FUN_00542a50(fVar3 * *(float *)(iVar2 + 0x20),fVar3 * *(float *)(iVar2 + 0x24),
                 fVar3 * *(float *)(iVar2 + 0x28),*(float *)(iVar2 + 0x10) * -0.1,
                 *(float *)(iVar2 + 0x14) * -0.1,*(float *)(iVar2 + 0x18) * -0.1);
  }
  else {
    FUN_0065da70(0,0,*(float *)(param_1 + 0x8c) * -0.2,
                 *(float *)(*(int *)(param_1 + 0x14) + 0x30) -
                 *(float *)(*(int *)(in_ECX + 0x14) + 0x30),
                 *(float *)(*(int *)(param_1 + 0x14) + 0x34) -
                 *(float *)(*(int *)(in_ECX + 0x14) + 0x34),0);
  }
  if ((param_2 < *(byte *)(in_ECX + 0x488)) &&
     (piVar1 = (int *)(in_ECX + 0x464 + (uint)param_2 * 4),
     *(int *)(in_ECX + 0x464 + (uint)param_2 * 4) == 0)) {
    *piVar1 = param_1;
    FUN_00571b70(piVar1);
    *(char *)(in_ECX + 0x484) = *(char *)(in_ECX + 0x484) + '\x01';
    return 1;
  }
  return 0;
}

