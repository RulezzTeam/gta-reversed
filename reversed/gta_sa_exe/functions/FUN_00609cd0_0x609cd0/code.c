/*
 * Decompiled function
 * Entry address: 0x609cd0
 * Signature: undefined FUN_00609cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * TYPE: float10 | float10
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00609cd0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  float10 fVar4;
  
  iVar1 = *(int *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX);
  uVar2 = FUN_005e6580();
  piVar3 = (int *)FUN_00743c60(iVar1,uVar2);
  if (*piVar3 == 0) {
    return (float10)0.0;
  }
  if (((iVar1 == 0x19) || (iVar1 == 0x1a)) || (iVar1 == 0x1b)) {
    fVar4 = ((float10)0.5 / (float10)(float)piVar3[0xe]) * (float10)_DAT_008d24e0;
  }
  else {
    fVar4 = (float10)_DAT_008d24e8 / (float10)(float)piVar3[2];
    if ((float10)1.0 < fVar4) {
      fVar4 = (float10)1.0;
    }
    fVar4 = fVar4 * ((float10)0.5 / (float10)(float)piVar3[0xe]) *
            ((float10)_DAT_008d24e4 * (float10)*(float *)(*(int *)(in_ECX + 0x480) + 0x2c) +
            (float10)1.0);
    if ((*(uint *)(in_ECX + 0x46c) & 0x4000000) != 0) {
      fVar4 = fVar4 * (float10)0.5;
    }
  }
  if (fVar4 < (float10)0.2) {
    fVar4 = (float10)0.2;
  }
  return fVar4;
}

