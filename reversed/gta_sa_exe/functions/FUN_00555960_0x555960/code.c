/*
 * Decompiled function
 * Entry address: 0x555960
 * Signature: undefined FUN_00555960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_0072cae0 @ 0x72cae0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float[4] | float[4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00555960(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float fStack_c4;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float afStack_80 [4];
  float fStack_70;
  float fStack_6c;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar1 = *(float *)(DAT_00b6f97c + 0x84);
  fStack_bc = 0.0;
  fStack_b8 = 0.0;
  uStack_b4 = 0;
  fStack_b0 = -(fVar1 * *(float *)(DAT_00b6f97c + 0x68));
  fStack_ac = fVar1 * *(float *)(DAT_00b6f97c + 0x6c);
  fStack_a4 = fVar1 * *(float *)(DAT_00b6f97c + 0x68);
  fStack_a0 = fVar1 * *(float *)(DAT_00b6f97c + 0x6c);
  fStack_98 = fVar1 * *(float *)(DAT_00b6f97c + 0x68);
  fStack_94 = -(fVar1 * *(float *)(DAT_00b6f97c + 0x6c));
  fStack_8c = -(fVar1 * *(float *)(DAT_00b6f97c + 0x68));
  fStack_88 = -(fVar1 * *(float *)(DAT_00b6f97c + 0x6c));
  pfVar5 = afStack_80;
  for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar5 = 0.0;
    pfVar5 = pfVar5 + 1;
  }
  fStack_a8 = fVar1;
  fStack_9c = fVar1;
  fStack_90 = fVar1;
  fStack_84 = fVar1;
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  if (param_1 == 0) {
    param_1 = *(int *)(DAT_00b6f97c + 4) + 0x10;
  }
  _DAT_00b76870 = *(undefined4 *)(param_1 + 0x30);
  _DAT_00b76874 = *(undefined4 *)(param_1 + 0x34);
  _DAT_00b76878 = *(undefined4 *)(param_1 + 0x38);
  DAT_00b76848 = 0x43960000;
  DAT_00b745c4 = param_2;
  if (*(float *)(param_1 + 0x28) < 0.0 == (*(float *)(param_1 + 0x28) == 0.0)) {
    afStack_80[2] = 1.0 / fVar1;
    afStack_80[0] = fStack_8c * 300.0 * afStack_80[2];
    afStack_80[1] = fStack_88 * 300.0 * afStack_80[2];
    afStack_80[2] = fStack_84 * 300.0 * afStack_80[2];
    fVar3 = fStack_90;
    fVar2 = fStack_98;
    fStack_c4 = fStack_94;
  }
  else {
    afStack_80[2] = 1.0 / fVar1;
    afStack_80[0] = fStack_b0 * 300.0 * afStack_80[2];
    afStack_80[1] = fStack_ac * 300.0 * afStack_80[2];
    afStack_80[2] = fStack_a8 * 300.0 * afStack_80[2];
    fVar3 = fStack_9c;
    fVar2 = fStack_a4;
    fStack_c4 = fStack_a0;
  }
  fStack_c4 = fStack_c4 * 300.0;
  fStack_6c = 1.0 / fVar1;
  afStack_80[3] = fVar2 * 300.0 * fStack_6c;
  fStack_70 = fStack_c4 * fStack_6c;
  fStack_6c = fVar3 * 300.0 * fStack_6c;
  FUN_007edd90(&fStack_bc,&fStack_bc,0xd,param_1);
  fStack_20 = fStack_bc * 0.02 + 60.0;
  fStack_1c = fStack_b8 * 0.02 + 60.0;
  fStack_18 = afStack_80[0] * 0.02 + 60.0;
  fStack_14 = afStack_80[1] * 0.02 + 60.0;
  fStack_10 = afStack_80[3] * 0.02 + 60.0;
  fStack_c = fStack_70 * 0.02 + 60.0;
  FUN_0072cae0(&fStack_20,3,FUN_00555900);
  return;
}

