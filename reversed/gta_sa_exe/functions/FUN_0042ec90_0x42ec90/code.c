/*
 * Decompiled function
 * Entry address: 0x42ec90
 * Signature: undefined FUN_0042ec90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00412aa0 @ 0x412aa0 | (global)
 * CALLEE: FUN_00414d70 @ 0x414d70 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006d0cc0 @ 0x6d0cc0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1[10] | undefined1[10
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042ec90(int *param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  uint uVar12;
  float10 fVar13;
  float10 fVar14;
  unkbyte10 Var15;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  int iStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [8];
  float fStack_90;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [8];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  fStack_c0 = 3.0;
  fStack_c4 = 3.0;
  fStack_cc = (*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)param_1 + 0x22)] + 0x14) + 0x10)
              - *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)param_1 + 0x22)] + 0x14) + 4)) *
              0.95;
  if ('\x10' < *(char *)((int)param_1 + 0x3e1)) {
    fStack_c0 = 100.0;
    fStack_c4 = 100.0;
  }
  iVar2 = param_1[5];
  uStack_a4 = *(undefined4 *)(iVar2 + 0x10);
  uStack_a0 = *(undefined4 *)(iVar2 + 0x14);
  uStack_9c = *(undefined4 *)(iVar2 + 0x18);
  fStack_d8 = *(float *)(iVar2 + 0x10);
  fStack_d4 = *(float *)(iVar2 + 0x14);
  fStack_d0 = *(float *)(iVar2 + 0x18);
  pfVar11 = (float *)(iVar2 + 0x30);
  if (iVar2 == 0) {
    pfVar11 = (float *)(param_1 + 1);
  }
  fVar6 = *pfVar11 - fStack_d8 * fStack_cc * 0.5;
  if (iVar2 == 0) {
    piVar9 = param_1 + 1;
  }
  else {
    piVar9 = (int *)(iVar2 + 0x30);
  }
  fVar5 = (float)piVar9[1] - fStack_d4 * fStack_cc * 0.5;
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fStack_ac = fStack_d4 * 1.5;
  fStack_ec = 0.0;
  fStack_48 = fStack_d8 * 1.5 + fVar6;
  uStack_50 = 0;
  uStack_40 = 0;
  fStack_44 = fStack_ac + fVar5;
  uStack_dc = 0;
  uStack_64 = 0;
  uStack_b4 = 0x3f800000;
  fStack_f4 = fVar6;
  fStack_f0 = fVar5;
  fStack_e4 = fVar3;
  fStack_e0 = fVar4;
  fStack_6c = fVar3;
  fStack_68 = fVar4;
  fStack_60 = fStack_cc;
  fStack_58 = fVar6;
  fStack_54 = fVar5;
  cVar8 = FUN_00412aa0(&fStack_58,&fStack_6c,&fStack_2c,&uStack_b4);
  if (cVar8 == '\0') {
    fVar7 = fStack_cc / SQRT((fVar4 - fVar5) * (fVar4 - fVar5) + (fVar3 - fVar6) * (fVar3 - fVar6));
    fStack_104 = (fVar6 - fVar3) * fVar7 + fVar3;
    fStack_100 = (fVar5 - fVar4) * fVar7 + fVar4;
  }
  else {
    fStack_104 = fStack_2c;
    fStack_100 = fStack_28;
  }
  if (param_1[5] == 0) {
    piVar9 = param_1 + 1;
  }
  else {
    piVar9 = (int *)(param_1[5] + 0x30);
  }
  piVar1 = param_1 + 0x147;
  fStack_b8 = fStack_d0 * fStack_cc * 0.5;
  fVar6 = fStack_b8 + (float)piVar9[2];
  fStack_bc = fVar6 - fStack_c4;
  *(char *)((int)param_1 + 0x3e1) = *(char *)((int)param_1 + 0x3e1) + '\x01';
  fStack_ec = fVar6 + fStack_c0;
  fStack_f4 = fVar3;
  fStack_f0 = fVar4;
  fStack_c8 = fStack_ec;
  cVar8 = FUN_00414d70(&fStack_f4,fStack_bc,auStack_98,piVar1);
  fVar5 = fStack_90;
  if (cVar8 == '\0') {
    fStack_ec = fVar6 + 1.5;
    cVar8 = FUN_005674e0(&fStack_f4,fVar6 - _FUN_00858ca0,auStack_98,&iStack_e8,1,0,0,0,0,0,piVar1);
    if (cVar8 == '\0') {
      fStack_ec = fStack_c8;
      cVar8 = FUN_005674e0(&fStack_f4,fStack_bc,auStack_98,&iStack_e8,1,0,0,0,0,0,piVar1);
      if (cVar8 == '\0') {
        fVar5 = (float)param_1[0x139];
        goto LAB_0042f010;
      }
    }
    param_1[0x123] = iStack_e8;
    uVar12 = param_1[7] ^ (param_1[7] ^ *(uint *)(iStack_e8 + 0x1c)) & 0x40000000;
    param_1[7] = uVar12;
    param_1[7] = (*(uint *)(iStack_e8 + 0x1c) ^ uVar12) & 0x7fffffff ^ *(uint *)(iStack_e8 + 0x1c);
    *(undefined1 *)((int)param_1 + 0x3e1) = 0;
    fVar5 = fStack_90;
  }
LAB_0042f010:
  param_1[0x139] = (int)fVar5;
  if (param_1[5] == 0) {
    piVar9 = param_1 + 1;
  }
  else {
    piVar9 = (int *)(param_1[5] + 0x30);
  }
  fVar6 = (float)piVar9[2] - fStack_b8;
  piVar9 = param_1 + 0x152;
  fStack_f4 = fStack_104;
  fStack_bc = fVar6 - fStack_c4;
  fStack_f0 = fStack_100;
  fStack_ec = fVar6 + fStack_c0;
  fStack_c8 = fStack_ec;
  cVar8 = FUN_00414d70(&fStack_f4,fStack_bc,auStack_98,piVar9);
  if (cVar8 == '\0') {
    fStack_ec = fVar6 + 1.5;
    cVar8 = FUN_005674e0(&fStack_f4,fVar6 - _FUN_00858ca0,auStack_98,&iStack_e8,1,0,0,0,0,0,piVar9);
    if (cVar8 == '\0') {
      fStack_ec = fStack_c8;
      cVar8 = FUN_005674e0(&fStack_f4,fStack_bc,auStack_98,&iStack_e8,1,0,0,0,0,0,piVar9);
      if (cVar8 == '\0') {
        fStack_fc = (float)param_1[0x13a];
        goto LAB_0042f181;
      }
      fStack_fc = fStack_90;
    }
    else {
      fStack_fc = fStack_90;
    }
    param_1[0x123] = iStack_e8;
    uVar12 = param_1[7] ^ (param_1[7] ^ *(uint *)(iStack_e8 + 0x1c)) & 0x40000000;
    param_1[7] = uVar12;
    param_1[7] = (*(uint *)(iStack_e8 + 0x1c) ^ uVar12) & 0x7fffffff ^ *(uint *)(iStack_e8 + 0x1c);
    *(undefined1 *)((int)param_1 + 0x3e1) = 0;
  }
  else {
    fStack_fc = fStack_90;
  }
LAB_0042f181:
  param_1[0x13a] = (int)fStack_fc;
  Var15 = fpatan(((float10)fVar5 - (float10)fStack_fc) * ((float10)1.0 / (float10)fStack_cc),
                 (float10)1);
  fVar13 = (float10)fcos(Var15);
  *(float *)param_1[5] =
       (float)(((float10)fVar4 - (float10)fStack_100) * ((float10)1.0 / (float10)fStack_cc));
  *(float *)(param_1[5] + 4) = (-1.0 / fStack_cc) * (fVar3 - fStack_104);
  *(undefined4 *)(param_1[5] + 8) = 0;
  *(float *)(param_1[5] + 0x10) = (float)-(fVar13 * (float10)*(float *)(param_1[5] + 4));
  ((float *)param_1[5])[5] = (float)(fVar13 * (float10)*(float *)param_1[5]);
  fVar13 = (float10)fsin(Var15);
  *(float *)(param_1[5] + 0x18) = (float)fVar13;
  puVar10 = (undefined4 *)FUN_0059c730(auStack_b0,param_1[5],param_1[5] + 0x10);
  fStack_e4 = (float)*puVar10;
  fStack_e0 = (float)puVar10[1];
  uStack_dc = puVar10[2];
  fStack_a8 = fStack_fc + fVar5;
  *(float *)(param_1[5] + 0x20) = fStack_e4;
  fVar6 = (fVar3 + fStack_104) * 0.5;
  *(float *)(param_1[5] + 0x24) = fStack_e0;
  fVar3 = (fVar4 + fStack_100) * 0.5;
  *(undefined4 *)(param_1[5] + 0x28) = uStack_dc;
  fStack_d0 = fStack_a8 * 0.5;
  fStack_d8 = fVar6;
  fStack_d4 = fVar3;
  fVar14 = (float10)(**(code **)(*param_1 + 0xd4))();
  fVar13 = (float10)fStack_d0;
  FUN_006d0cc0();
  if (param_1[5] == 0) {
    param_1[1] = (int)fVar6;
    param_1[2] = (int)fVar3;
    param_1[3] = (int)(float)(fVar14 + fVar13);
  }
  else {
    *(float *)(param_1[5] + 0x30) = fVar6;
    *(float *)(param_1[5] + 0x34) = fVar3;
    *(float *)(param_1[5] + 0x38) = (float)(fVar14 + fVar13);
  }
  FUN_0059c730(auStack_38,param_1[5] + 0x10,&uStack_a4);
  fStack_30 = fStack_30 * -10.0;
  if (fStack_30 < 0.5) {
    if (-0.5 < fStack_30) {
      param_1[0x125] = (int)fStack_30;
      return;
    }
    param_1[0x125] = -0x41000000;
    return;
  }
  param_1[0x125] = 0x3f000000;
  return;
}

