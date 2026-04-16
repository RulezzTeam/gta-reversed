/*
 * Decompiled function
 * Entry address: 0x439a80
 * Signature: undefined FUN_00439a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059b120 @ 0x59b120 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00439a80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  if (iVar1 != 0) {
    fVar2 = *(float *)(iVar1 + 0x30);
    fVar3 = *(float *)(iVar1 + 0x34);
    fVar4 = *(float *)(iVar1 + 0x38);
    FUN_0059b120(param_1,param_2,param_3);
    iVar1 = *(int *)(in_ECX + 0x14);
    *(float *)(iVar1 + 0x30) = fVar2 + *(float *)(iVar1 + 0x30);
    *(float *)(iVar1 + 0x34) = fVar3 + *(float *)(iVar1 + 0x34);
    *(float *)(iVar1 + 0x38) = fVar4 + *(float *)(iVar1 + 0x38);
    return;
  }
  *(undefined4 *)(in_ECX + 0x10) = param_3;
  return;
}

