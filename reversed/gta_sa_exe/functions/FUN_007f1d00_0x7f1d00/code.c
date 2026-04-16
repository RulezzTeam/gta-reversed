/*
 * Decompiled function
 * Entry address: 0x7f1d00
 * Signature: undefined FUN_007f1d00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float | float
 * TYPE: float[5] | float[5
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x007f1eda) */
/* WARNING: Removing unreachable block (ram,0x007f1ee7) */
/* WARNING: Removing unreachable block (ram,0x007f1ee9) */
/* WARNING: Removing unreachable block (ram,0x007f1ef4) */
/* WARNING: Removing unreachable block (ram,0x007f1ef6) */
/* WARNING: Removing unreachable block (ram,0x007f1f2b) */
/* WARNING: Removing unreachable block (ram,0x007f1f38) */
/* WARNING: Removing unreachable block (ram,0x007f1f3a) */
/* WARNING: Removing unreachable block (ram,0x007f1f45) */
/* WARNING: Removing unreachable block (ram,0x007f1f47) */

float * FUN_007f1d00(float *param_1,float *param_2,float param_3,float param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float *pfVar4;
  float fStack_a4;
  float fStack_a0;
  float fStack_98;
  float fStack_90;
  float fStack_8c;
  float fStack_84;
  float afStack_80 [5];
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float afStack_40 [3];
  uint uStack_34;
  
  fStack_84 = 1.0 - param_2[2] * param_2[2];
  fStack_8c = (1.0 - *param_2 * *param_2) * param_3;
  fStack_90 = param_2[1] * *param_2;
  fStack_98 = param_2[1] * param_2[2] * param_3;
  fVar3 = param_2[2] * *param_2 * param_3;
  fStack_a4 = param_4 * *param_2;
  fStack_a0 = param_2[1] * param_4;
  afStack_80[0] = 1.0 - fStack_8c;
  afStack_80[1] = param_2[2] * param_4 + fStack_90 * param_3;
  uStack_50 = 0;
  uStack_4c = 0;
  afStack_80[2] = fVar3 - fStack_a0;
  uStack_48 = 0;
  afStack_80[3] = 4.2039e-45;
  afStack_80[4] = fStack_90 * param_3 - param_2[2] * param_4;
  fStack_6c = 1.0 - (1.0 - param_2[1] * param_2[1]) * param_3;
  fStack_68 = fStack_a4 + fStack_98;
  fStack_60 = fStack_a0 + fVar3;
  fStack_5c = fStack_98 - fStack_a4;
  fStack_58 = 1.0 - fStack_84 * param_3;
  if (param_5 == 0) {
    pfVar2 = afStack_80;
    pfVar4 = param_1;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pfVar4 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar4 + 1;
    }
    return param_1;
  }
  if (param_5 == 1) {
    fVar3 = param_1[3];
    if (((uint)fVar3 & *(uint *)(DAT_00c979bc + 4 + DAT_00c97b24) & 0x20000) != 0) {
      pfVar2 = afStack_80;
      pfVar4 = afStack_40;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pfVar4 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar4 = pfVar4 + 1;
      }
      pfVar2 = afStack_40;
      pfVar4 = param_1;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pfVar4 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar4 = pfVar4 + 1;
      }
      return param_1;
    }
    pfVar2 = afStack_80;
    pfVar4 = param_1;
  }
  else {
    if (param_5 != 2) {
      fStack_a4 = 1.4013e-45;
      fStack_a0 = (float)FUN_008088d0(0x80000003,s_Invalid_combination_type_008e21fc);
      FUN_00808820(&fStack_a4);
      return (float *)0x0;
    }
    fVar3 = param_1[3];
    if (((uint)fVar3 & *(uint *)(DAT_00c979bc + 4 + DAT_00c97b24) & 0x20000) != 0) {
      pfVar2 = afStack_80;
      pfVar4 = afStack_40;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pfVar4 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar4 = pfVar4 + 1;
      }
      pfVar2 = afStack_40;
      pfVar4 = param_1;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pfVar4 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar4 = pfVar4 + 1;
      }
      return param_1;
    }
    pfVar2 = param_1;
    pfVar4 = afStack_80;
  }
  (**(code **)(DAT_00c979bc + 8 + DAT_00c97b24))(afStack_40,pfVar2,pfVar4);
  uStack_34 = (uint)fVar3 & 3;
  pfVar2 = afStack_40;
  pfVar4 = param_1;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar4 = pfVar4 + 1;
  }
  return param_1;
}

