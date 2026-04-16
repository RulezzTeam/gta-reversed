/*
 * Decompiled function
 * Entry address: 0x628c80
 * Signature: undefined FUN_00628c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

void FUN_00628c80(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar3 = (float *)(param_1 + 4);
  }
  else {
    pfVar3 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  *(float *)(in_ECX + 0x14) = *pfVar3;
  *(float *)(in_ECX + 0x18) = pfVar3[1];
  *(float *)(in_ECX + 0x1c) = pfVar3[2];
  iVar5 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
  if (iVar5 == 0) {
    pfVar3 = (float *)(*(int *)(in_ECX + 0x10) + 4);
  }
  else {
    pfVar3 = (float *)(iVar5 + 0x30);
  }
  *(float *)(in_ECX + 0x20) = *pfVar3;
  *(float *)(in_ECX + 0x24) = pfVar3[1];
  *(float *)(in_ECX + 0x28) = pfVar3[2];
  *(float *)(in_ECX + 0x2c) = *(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x14);
  *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x24) - *(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x34) = *(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0x1c);
  fVar1 = *(float *)(in_ECX + 0x2c);
  *(float *)(in_ECX + 0x48) =
       SQRT(*(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x34) +
            *(float *)(in_ECX + 0x30) * *(float *)(in_ECX + 0x30) + fVar1 * fVar1);
  uVar2 = *(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1);
  uVar4 = FUN_005e6580();
  iVar5 = FUN_00743c60(uVar2,uVar4);
  fVar1 = *(float *)(iVar5 + 8) * 0.5;
  *(float *)(in_ECX + 0x38) = fVar1;
  fVar1 = fVar1 * 0.9;
  if (fVar1 < 0.8) {
    fVar1 = 0.8;
  }
  *(float *)(in_ECX + 0x40) = fVar1;
  *(float *)(in_ECX + 0x38) = *(float *)(in_ECX + 0x38) * 1.1;
  return;
}

