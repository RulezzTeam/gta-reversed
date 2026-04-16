/*
 * Decompiled function
 * Entry address: 0x554fe0
 * Signature: undefined FUN_00554fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734540 @ 0x734540 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_0072cae0 @ 0x72cae0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float[4] | float[4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00554fe0(void)

{
  float fVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  float fStack_b8;
  float fStack_b4;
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
  float afStack_88 [4];
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((DAT_00b76894 & 1) == 0) {
    DAT_00b76894 = DAT_00b76894 | 1;
  }
  if ((DAT_00b76894 & 2) == 0) {
    DAT_00b76894 = DAT_00b76894 | 2;
  }
  fVar1 = *(float *)(DAT_00b6f97c + 0x84);
  fStack_c4 = 0.0;
  fStack_c0 = 0.0;
  uStack_bc = 0;
  fStack_b8 = -(fVar1 * *(float *)(DAT_00b6f97c + 0x68));
  fStack_b4 = fVar1 * *(float *)(DAT_00b6f97c + 0x6c);
  fStack_ac = fVar1 * *(float *)(DAT_00b6f97c + 0x68);
  fStack_a8 = fVar1 * *(float *)(DAT_00b6f97c + 0x6c);
  fStack_a0 = fVar1 * *(float *)(DAT_00b6f97c + 0x68);
  fStack_9c = -(fVar1 * *(float *)(DAT_00b6f97c + 0x6c));
  fStack_94 = -(fVar1 * *(float *)(DAT_00b6f97c + 0x68));
  fStack_90 = -(fVar1 * *(float *)(DAT_00b6f97c + 0x6c));
  pfVar2 = afStack_88;
  for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar2 = 0.0;
    pfVar2 = pfVar2 + 1;
  }
  iVar4 = *(int *)(DAT_00b6f97c + 4);
  DAT_00b745d4 = 0;
  fStack_b0 = fVar1;
  fStack_a4 = fVar1;
  fStack_98 = fVar1;
  fStack_8c = fVar1;
  FUN_00734540();
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  pfVar2 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar2 = (float *)&DAT_00b6f02c;
  }
  if ((16.0 <= (pfVar2[1] - _DAT_00b7688c) * (pfVar2[1] - _DAT_00b7688c) +
               (*pfVar2 - _DAT_00b76888) * (*pfVar2 - _DAT_00b76888) +
               (pfVar2[2] - _DAT_00b76890) * (pfVar2[2] - _DAT_00b76890)) ||
     (DAT_00b745c8 = 1,
     DAT_00b6f9b0 * _DAT_00b76880 + DAT_00b6f9ac * _DAT_00b7687c + DAT_00b6f9b4 * _DAT_00b76884 <=
     0.98)) {
    DAT_00b745c8 = 0;
  }
  puVar3 = (undefined4 *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    puVar3 = &DAT_00b6f02c;
  }
  _DAT_00b76888 = (float)*puVar3;
  _DAT_00b7688c = (float)puVar3[1];
  _DAT_00b76890 = (float)puVar3[2];
  _DAT_00b76884 = DAT_00b6f9b4;
  _DAT_00b7687c = DAT_00b6f9ac;
  _DAT_00b76880 = DAT_00b6f9b0;
  fVar1 = 1.0 / fVar1;
  afStack_88[0] = fStack_b8 * 300.0 * fVar1;
  afStack_88[1] = fStack_b4 * 300.0 * fVar1;
  afStack_88[2] = fStack_b0 * 300.0 * fVar1;
  afStack_88[3] = fStack_ac * 300.0 * fVar1;
  fStack_78 = fStack_a8 * 300.0 * fVar1;
  fStack_74 = fStack_a4 * 300.0 * fVar1;
  fStack_70 = afStack_88[0] * 0.2;
  fStack_64 = afStack_88[3] * 0.2;
  fStack_6c = afStack_88[1] * 0.2;
  fStack_60 = fStack_78 * 0.2;
  fStack_58 = fStack_a0 * 300.0 * fVar1;
  fStack_54 = fStack_9c * 300.0 * fVar1;
  fStack_50 = fStack_98 * 300.0 * fVar1;
  fStack_4c = fStack_94 * 300.0 * fVar1;
  fStack_48 = fStack_90 * 300.0 * fVar1;
  fStack_44 = fStack_8c * 300.0 * fVar1;
  fStack_40 = fStack_58 * 0.2;
  fStack_34 = fStack_4c * 0.2;
  fStack_3c = fStack_54 * 0.2;
  fStack_30 = fStack_48 * 0.2;
  fStack_68 = afStack_88[2];
  fStack_5c = fStack_74;
  fStack_38 = fStack_50;
  fStack_2c = fStack_44;
  FUN_007edd90(&fStack_c4,&fStack_c4,0xd,iVar4 + 0x10);
  fStack_28 = fStack_c4 * 0.02 + 60.0;
  DAT_00b76850 = 0;
  fStack_24 = fStack_c0 * 0.02 + 60.0;
  fStack_20 = afStack_88[0] * 0.02 + 60.0;
  fStack_1c = afStack_88[1] * 0.02 + 60.0;
  fStack_18 = afStack_88[3] * 0.02 + 60.0;
  fStack_14 = fStack_78 * 0.02 + 60.0;
  fStack_10 = fStack_58 * 0.02 + 60.0;
  fStack_c = fStack_54 * 0.02 + 60.0;
  fStack_8 = fStack_4c * 0.02 + 60.0;
  fStack_4 = fStack_48 * 0.02 + 60.0;
  FUN_0072cae0(&fStack_28,5,&LAB_00554840);
  fStack_28 = fStack_c4 * 0.005 + 15.0;
  fStack_24 = fStack_c0 * 0.005 + 15.0;
  fStack_20 = fStack_b8 * 0.005 + 15.0;
  fStack_1c = fStack_b4 * 0.005 + 15.0;
  fStack_18 = fStack_ac * 0.005 + 15.0;
  fStack_14 = fStack_a8 * 0.005 + 15.0;
  fStack_10 = fStack_a0 * 0.005 + 15.0;
  fStack_c = fStack_9c * 0.005 + 15.0;
  fStack_8 = fStack_94 * 0.005 + 15.0;
  fStack_4 = fStack_90 * 0.005 + 15.0;
  FUN_0072cae0(&fStack_28,5,&LAB_00554b10);
  return;
}

