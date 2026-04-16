/*
 * Decompiled function
 * Entry address: 0x43ea00
 * Signature: undefined FUN_0043ea00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_0043ea00(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  int iVar6;
  
  fVar3 = *(float *)(in_ECX + 0x18);
  fVar1 = *(float *)(in_ECX + 0x14);
  fVar2 = *(float *)(in_ECX + 0xc);
  iVar6 = in_ECX;
  if (*(int *)(in_ECX + 0x38) != 0) {
    iVar6 = *(int *)(in_ECX + 0x38);
  }
  if (*(char *)(iVar6 + 0x32) != '\0') {
    fVar4 = (*(float *)(in_ECX + 0x10) + *(float *)(in_ECX + 8)) * 0.5 + *param_1;
    *param_1 = fVar4;
    fVar5 = (fVar1 + fVar2) * 0.5 + param_1[1];
    param_1[1] = fVar5;
    fVar3 = fVar3 + param_1[2];
    param_1[2] = fVar3;
    fVar1 = *(float *)(iVar6 + 0x24);
    fVar2 = *(float *)(iVar6 + 0x28);
    *param_1 = fVar4 - *(float *)(iVar6 + 0x20);
    param_1[1] = fVar5 - fVar1;
    param_1[2] = fVar3 - fVar2;
    return;
  }
  return;
}

