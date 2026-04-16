/*
 * Decompiled function
 * Entry address: 0x725120
 * Signature: undefined FUN_00725120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059b390 @ 0x59b390 | (global)
 * CALLEE: FUN_006e8580 @ 0x6e8580 | (global)
 * CALLEE: FUN_00724d40 @ 0x724d40 | (global)
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_00722230 @ 0x722230 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: short * | short
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * FUN_00725120(int param_1,undefined4 param_2,float *param_3,float param_4,undefined4 param_5,
                    undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                    float param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                    undefined4 param_14,char param_15)

{
  undefined4 uVar1;
  float10 fVar2;
  float *pfVar3;
  char cVar4;
  undefined1 uVar5;
  short sVar6;
  short sVar7;
  float *pfVar8;
  int *piVar9;
  short *psVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  short *psVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float fVar16;
  float fStack_58;
  undefined1 auStack_54 [4];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  
  pfVar3 = param_3;
  pfVar8 = (float *)FUN_0056e250(0);
  fStack_4c = pfVar8[1];
  fStack_50 = *pfVar8;
  fStack_48 = pfVar8[2];
  psVar14 = (short *)0x0;
  sVar7 = (short)param_2;
  param_3 = (float *)SQRT((param_3[1] - fStack_4c) * (param_3[1] - fStack_4c) +
                          (*param_3 - fStack_50) * (*param_3 - fStack_50));
  if (sVar7 == 2) {
    param_3 = (float *)((float)param_3 * 0.25);
  }
  else if (((((sVar7 != 0) && (sVar7 != 1)) && (sVar7 != 3)) && ((sVar7 != 4 && (sVar7 != 5)))) &&
          (sVar7 != 6)) {
    return (short *)0x0;
  }
  iVar11 = 0;
  piVar9 = &DAT_00c7ddac;
  do {
    if ((*(char *)((int)piVar9 + -2) == '\0') && (*piVar9 == param_1)) {
      psVar14 = (short *)(&DAT_00c7dd58 + iVar11 * 0xa0);
      if (psVar14 != (short *)0x0) goto LAB_00725498;
      break;
    }
    piVar9 = piVar9 + 0x28;
    iVar11 = iVar11 + 1;
  } while ((int)piVar9 < 0xc7f1ac);
  iVar11 = 0;
  psVar10 = &DAT_00c7dda8;
  do {
    if (*psVar10 == 0x101) {
      psVar14 = (short *)(&DAT_00c7dd58 + iVar11 * 0xa0);
      if (psVar14 != (short *)0x0) goto LAB_00725498;
      break;
    }
    psVar10 = psVar10 + 0x50;
    iVar11 = iVar11 + 1;
  } while ((int)psVar10 < 0xc7f1a8);
  if ((((sVar7 != 0) && (sVar7 != 3)) && (sVar7 != 5)) && (sVar7 != 6)) {
    return psVar14;
  }
  psVar10 = &DAT_00c7dda8;
  do {
    if (((float)param_3 < *(float *)(psVar10 + 0x12)) &&
       ((((sVar6 = *psVar10, sVar6 == 0 || (sVar6 == 3)) || ((sVar6 == 5 || (sVar6 == 6)))) &&
        ((psVar14 == (short *)0x0 || (*(float *)(psVar14 + 0x3a) < *(float *)(psVar10 + 0x12)))))))
    {
      psVar14 = psVar10 + -0x28;
    }
    if ((((float)param_3 < *(float *)(psVar10 + 0x62)) &&
        ((((sVar6 = psVar10[0x50], sVar6 == 0 || (sVar6 == 3)) || (sVar6 == 5)) || (sVar6 == 6))))
       && ((psVar14 == (short *)0x0 || (*(float *)(psVar14 + 0x3a) < *(float *)(psVar10 + 0x62)))))
    {
      psVar14 = psVar10 + 0x28;
    }
    if ((((float)param_3 < *(float *)(psVar10 + 0xb2)) &&
        (((sVar6 = psVar10[0xa0], sVar6 == 0 || (sVar6 == 3)) || ((sVar6 == 5 || (sVar6 == 6))))))
       && ((psVar14 == (short *)0x0 || (*(float *)(psVar14 + 0x3a) < *(float *)(psVar10 + 0xb2)))))
    {
      psVar14 = psVar10 + 0x78;
    }
    if (((float)param_3 < *(float *)(psVar10 + 0x102)) &&
       (((((sVar6 = psVar10[0xf0], sVar6 == 0 || (sVar6 == 3)) || (sVar6 == 5)) || (sVar6 == 6)) &&
        ((psVar14 == (short *)0x0 || (*(float *)(psVar14 + 0x3a) < *(float *)(psVar10 + 0x102)))))))
    {
      psVar14 = psVar10 + 200;
    }
    if ((((float)param_3 < *(float *)(psVar10 + 0x152)) &&
        (((sVar6 = psVar10[0x140], sVar6 == 0 || (sVar6 == 3)) || ((sVar6 == 5 || (sVar6 == 6))))))
       && ((psVar14 == (short *)0x0 || (*(float *)(psVar14 + 0x3a) < *(float *)(psVar10 + 0x152)))))
    {
      psVar14 = psVar10 + 0x118;
    }
    if ((((float)param_3 < *(float *)(psVar10 + 0x1a2)) &&
        ((((sVar6 = psVar10[400], sVar6 == 0 || (sVar6 == 3)) || (sVar6 == 5)) || (sVar6 == 6)))) &&
       ((psVar14 == (short *)0x0 || (*(float *)(psVar14 + 0x3a) < *(float *)(psVar10 + 0x1a2))))) {
      psVar14 = psVar10 + 0x168;
    }
    if (((float)param_3 < *(float *)(psVar10 + 0x1f2)) &&
       ((((sVar6 = psVar10[0x1e0], sVar6 == 0 || (sVar6 == 3)) || ((sVar6 == 5 || (sVar6 == 6)))) &&
        ((psVar14 == (short *)0x0 || (*(float *)(psVar14 + 0x3a) < *(float *)(psVar10 + 0x1f2)))))))
    {
      psVar14 = psVar10 + 0x1b8;
    }
    if ((((float)param_3 < *(float *)(psVar10 + 0x242)) &&
        ((((sVar6 = psVar10[0x230], sVar6 == 0 || (sVar6 == 3)) || (sVar6 == 5)) || (sVar6 == 6))))
       && ((psVar14 == (short *)0x0 || (*(float *)(psVar14 + 0x3a) < *(float *)(psVar10 + 0x242)))))
    {
      psVar14 = psVar10 + 0x208;
    }
    psVar10 = psVar10 + 0x280;
  } while ((int)psVar10 < 0xc7f1a8);
  if (psVar14 == (short *)0x0) {
    return (short *)0x0;
  }
  psVar14[0x28] = 0x101;
LAB_00725498:
  *(float **)(psVar14 + 0x3a) = param_3;
  if ((*(int *)(psVar14 + 0x2a) != param_1) || (psVar14[0x28] != sVar7)) {
    if (*(int *)(psVar14 + 0x2a) != 0) {
      psVar14[0x2a] = 0;
      psVar14[0x2b] = 0;
      psVar14[0x30] = 0;
      psVar14[0x31] = 0;
      *(undefined1 *)(psVar14 + 0x29) = 0;
      *(undefined1 *)((int)psVar14 + 0x53) = 0;
      psVar14[0x28] = 0x101;
      uVar1 = *(undefined4 *)(*(int *)(psVar14 + 0x24) + 4);
      FUN_00749dc0(*(int *)(psVar14 + 0x24));
      FUN_007f05a0(uVar1);
      psVar14[0x24] = 0;
      psVar14[0x25] = 0;
    }
    psVar14[0x42] = 30000;
    if ((sVar7 == 5) || (sVar7 == 6)) {
      fVar15 = (float10)fsin((float10)_DAT_00c7c700 * (float10)0.017453292);
      pfVar3[2] = (float)(fVar15 * (float10)0.3 + (float10)pfVar3[2]);
    }
    FUN_0059af40(*pfVar3,pfVar3[1],pfVar3[2]);
    FUN_00722230(param_1,param_2,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11);
    if (sVar7 == 1) {
      cVar4 = FUN_006e8580(*(undefined4 *)(psVar14 + 0x18),*(undefined4 *)(psVar14 + 0x1a),
                           *(undefined4 *)(psVar14 + 0x1c),&fStack_58,0,0);
      if ((cVar4 == '\0') || (fStack_58 < *(float *)(psVar14 + 0x1c))) {
        FUN_00724d40(fStack_50,fStack_4c,fStack_48,param_4);
      }
      else {
        *(float *)(psVar14 + 0x1c) = fStack_58;
      }
    }
    FUN_0059bbb0();
    if ((((sVar7 == 0) || (sVar7 == 3)) || (sVar7 == 5)) || (sVar7 == 6)) {
      if (25.0 <= (float)param_3) {
        *(float *)(psVar14 + 0x34) = param_4;
      }
      else if ((float)param_3 <= 5.0) {
        *(float *)(psVar14 + 0x34) = param_4 - param_4 * 0.3;
      }
      else {
        *(float *)(psVar14 + 0x34) = param_4 - (25.0 - (float)param_3) * param_4 * 0.015000001;
      }
    }
    if (sVar7 != 3) {
      if (param_4 + 12.0 <= (float)param_3) {
        *(undefined1 *)((int)psVar14 + 0x5b) = (undefined1)param_8;
      }
      else if ((float)param_3 <= param_4 + 1.0) {
        uVar5 = FUN_00821b40();
        *(undefined1 *)((int)psVar14 + 0x5b) = uVar5;
      }
      else {
        uVar5 = FUN_00821b40();
        *(undefined1 *)((int)psVar14 + 0x5b) = uVar5;
      }
    }
    *(undefined4 *)(psVar14 + 0x3c) = param_12;
    *(undefined4 *)(psVar14 + 0x3e) = param_13;
    *(undefined4 *)(psVar14 + 0x40) = param_14;
    *(undefined1 *)(psVar14 + 0x29) = 1;
    return psVar14;
  }
  if ((sVar7 == 0) || (sVar7 == 5)) {
    fVar12 = *(float *)(*(int *)(psVar14 + 0x24) + 0x28);
    if (((*(float *)(psVar14 + 0x4c) * *(float *)(psVar14 + 0x4c) +
          *(float *)(psVar14 + 0x4a) * *(float *)(psVar14 + 0x4a) +
          *(float *)(psVar14 + 0x48) * *(float *)(psVar14 + 0x48) < 0.0001) ||
        (1999 < (uint)(DAT_00b7cb84 - *(int *)(psVar14 + 0x4e)))) &&
       (((*(int *)(psVar14 + 0x4e) = DAT_00b7cb84, *(float *)(psVar14 + 0x48) != *pfVar3 ||
         (*(float *)(psVar14 + 0x4a) != pfVar3[1])) || (*(float *)(psVar14 + 0x4c) != pfVar3[2]))))
    {
      *(float *)(psVar14 + 0x48) = *pfVar3;
      *(float *)(psVar14 + 0x4a) = pfVar3[1];
      *(float *)(psVar14 + 0x4c) = pfVar3[2];
      fStack_34 = pfVar3[1];
      fStack_38 = *pfVar3;
      fStack_44 = *pfVar3;
      fStack_40 = pfVar3[1];
      fStack_3c = pfVar3[2];
      fStack_30 = pfVar3[2] - 1.5;
      cVar4 = FUN_0056ba00(&fStack_38,&fStack_44,auStack_2c,auStack_54,1,0,0,0,0,0,0,0);
      if (cVar4 == '\0') {
        psVar14[0x46] = -0x100;
        psVar14[0x47] = 0x477f;
      }
      else {
        *(undefined4 *)(psVar14 + 0x46) = uStack_24;
      }
    }
    if (*(float *)(psVar14 + 0x46) < 65535.0) {
      param_4 = param_4 * 0.5;
      pfVar3[2] = *(float *)(psVar14 + 0x46) - fVar12 * 0.1;
    }
    if (sVar7 != 5) goto LAB_00725622;
LAB_00725628:
    fVar15 = (float10)fsin((float10)_DAT_00c7c700 * (float10)0.017453292);
    if (65535.0 <= *(float *)(psVar14 + 0x46)) {
      fVar2 = (float10)0.3;
    }
    else {
      fVar2 = (float10)0.15;
    }
    pfVar3[2] = (float)(fVar15 * fVar2 + (float10)pfVar3[2]);
  }
  else {
LAB_00725622:
    if (sVar7 == 6) goto LAB_00725628;
  }
  if ((((sVar7 == 0) || (sVar7 == 3)) || (sVar7 == 5)) || (sVar7 == 6)) {
    if (25.0 <= (float)param_3) {
      *(float *)(psVar14 + 0x34) = param_4;
    }
    else if ((float)param_3 <= 5.0) {
      *(float *)(psVar14 + 0x34) = param_4 - param_4 * 0.3;
    }
    else {
      *(float *)(psVar14 + 0x34) = param_4 - (25.0 - (float)param_3) * param_4 * 0.015000001;
    }
  }
  if (sVar7 != 3) {
    if (param_4 + 12.0 <= (float)param_3) {
      *(undefined1 *)((int)psVar14 + 0x5b) = (undefined1)param_8;
    }
    else if ((float)param_3 <= param_4 + 1.0) {
      uVar5 = FUN_00821b40();
      *(undefined1 *)((int)psVar14 + 0x5b) = uVar5;
    }
    else {
      uVar5 = FUN_00821b40();
      *(undefined1 *)((int)psVar14 + 0x5b) = uVar5;
    }
  }
  fVar15 = (float10)fsin((float10)0.0);
  *(float *)(psVar14 + 0x36) =
       (float)((float10)*(float *)(psVar14 + 0x34) -
              fVar15 * (float10)*(float *)(psVar14 + 0x34) * (float10)param_10);
  if (psVar14[0x2f] != 0) {
    fStack_44 = *(float *)(psVar14 + 0x18);
    fStack_40 = *(float *)(psVar14 + 0x1a);
    fStack_3c = *(float *)(psVar14 + 0x1c);
    FUN_0059b390((float)(int)psVar14[0x2f] * DAT_00b7cb5c * 0.017453292);
    *(float *)(psVar14 + 0x18) = fStack_44;
    *(float *)(psVar14 + 0x1a) = fStack_40;
    sVar6 = FUN_00821b40();
    if ((psVar14[0x42] != sVar6) || (sVar6 = FUN_00821b40(), psVar14[0x43] != sVar6)) {
      *(float *)(psVar14 + 0x1c) = fStack_3c;
    }
  }
  if (((sVar7 == 0) || (sVar7 == 1)) || ((sVar7 == 5 || (sVar7 == 6)))) {
    *(float *)(psVar14 + 0x18) = *pfVar3;
    *(float *)(psVar14 + 0x1a) = pfVar3[1];
    sVar6 = FUN_00821b40();
    fVar15 = extraout_ST0;
    if ((psVar14[0x42] != sVar6) ||
       (sVar6 = FUN_00821b40(), fVar15 = extraout_ST0_00, psVar14[0x43] != sVar6)) {
      *(float *)(psVar14 + 0x1c) = (float)fVar15;
    }
  }
  if ((sVar7 == 4) || (sVar7 == 2)) {
    *(float *)(psVar14 + 0x18) = *pfVar3;
    *(float *)(psVar14 + 0x1a) = pfVar3[1];
    if ((sVar7 != 2) || (param_15 == '\0')) {
      *(float *)(psVar14 + 0x1c) = pfVar3[2];
      goto LAB_007258be;
    }
    sVar7 = FUN_00821b40();
    if ((psVar14[0x42] != sVar7) || (sVar7 = FUN_00821b40(), psVar14[0x43] != sVar7)) {
      *(float *)(psVar14 + 0x1c) = pfVar3[2];
    }
    param_4 = 10.0;
    fVar12 = pfVar3[2];
    fVar13 = pfVar3[1];
    fVar16 = *pfVar3;
  }
  else {
LAB_007258be:
    if (sVar7 != 1) goto LAB_00725921;
    cVar4 = FUN_006e8580(*(undefined4 *)(psVar14 + 0x18),*(undefined4 *)(psVar14 + 0x1a),
                         *(undefined4 *)(psVar14 + 0x1c),&fStack_58,0,0);
    fVar12 = fStack_48;
    fVar13 = fStack_4c;
    fVar16 = fStack_50;
    if ((cVar4 != '\0') && (*(float *)(psVar14 + 0x1c) <= fStack_58)) {
      *(float *)(psVar14 + 0x1c) = fStack_58;
      goto LAB_00725921;
    }
  }
  FUN_00724d40(fVar16,fVar13,fVar12,param_4);
LAB_00725921:
  *(undefined4 *)(psVar14 + 0x3e) = param_13;
  *(undefined4 *)(psVar14 + 0x3c) = param_12;
  *(undefined4 *)(psVar14 + 0x40) = param_14;
  *(undefined1 *)(psVar14 + 0x29) = 1;
  return psVar14;
}

