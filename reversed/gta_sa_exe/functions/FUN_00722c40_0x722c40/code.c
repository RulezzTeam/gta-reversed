/*
 * Decompiled function
 * Entry address: 0x722c40
 * Signature: undefined FUN_00722c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: short | short
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_00722c40(float param_1,short param_2,float *param_3,float *param_4,float param_5,
                    undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined1 param_9,
                    short param_10,float param_11,short param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  short *psVar8;
  int iVar9;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  pfVar5 = (float *)FUN_0056e250(0);
  fStack_2c = pfVar5[1];
  fStack_30 = *pfVar5;
  fStack_28 = pfVar5[2];
  pfVar5 = (float *)0x0;
  iVar9 = 0;
  pfVar6 = (float *)&DAT_00c7f15c;
  fVar4 = SQRT((param_3[1] - fStack_2c) * (param_3[1] - fStack_2c) +
               (*param_3 - fStack_30) * (*param_3 - fStack_30));
  do {
    if ((*(char *)((int)pfVar6 + -2) != '\0') && (*pfVar6 == param_1)) {
      pfVar5 = (float *)(&DAT_00c7f158 + iVar9 * 0x1c);
      if ((param_2 == 3) || ((param_2 == 5 || (param_2 == 7)))) {
        fVar2 = param_3[1];
        pfVar6 = (float *)FUN_0056e010(&fStack_30,0xffffffff);
        fVar3 = *param_3;
        pfVar7 = (float *)FUN_0056e010(auStack_24,0xffffffff);
        iVar9 = FUN_0056e010(auStack_18,0xffffffff);
        fVar1 = *(float *)(iVar9 + 4);
        iVar9 = FUN_0056e010(auStack_c,0xffffffff);
        if (SQRT((fVar3 - *pfVar6) * (fVar3 - *pfVar7) +
                 (fVar2 - *(float *)(iVar9 + 4)) * (fVar2 - fVar1)) < _FUN_00858ca0) {
          param_2 = (ushort)(param_2 == 7) * 2 + 6;
        }
      }
      if (pfVar5 != (float *)0x0) goto LAB_00722f07;
      break;
    }
    pfVar6 = pfVar6 + 0xe;
    iVar9 = iVar9 + 1;
  } while ((int)pfVar6 < 0xc7f85c);
  iVar9 = 0;
  psVar8 = &DAT_00c7f158;
  do {
    if (*psVar8 == 0x101) {
      pfVar5 = (float *)(&DAT_00c7f158 + iVar9 * 0x1c);
      if (pfVar5 != (float *)0x0) goto LAB_00722f07;
      break;
    }
    psVar8 = psVar8 + 0x1c;
    iVar9 = iVar9 + 1;
  } while ((int)psVar8 < 0xc7f858);
  pfVar6 = (float *)&DAT_00c7f188;
  do {
    if ((fVar4 < *pfVar6) && ((pfVar5 == (float *)0x0 || (pfVar5[0xc] < *pfVar6)))) {
      pfVar5 = pfVar6 + -0xc;
    }
    if ((fVar4 < pfVar6[0xe]) && ((pfVar5 == (float *)0x0 || (pfVar5[0xc] < pfVar6[0xe])))) {
      pfVar5 = pfVar6 + 2;
    }
    if ((fVar4 < pfVar6[0x1c]) && ((pfVar5 == (float *)0x0 || (pfVar5[0xc] < pfVar6[0x1c])))) {
      pfVar5 = pfVar6 + 0x10;
    }
    if ((fVar4 < pfVar6[0x2a]) && ((pfVar5 == (float *)0x0 || (pfVar5[0xc] < pfVar6[0x2a])))) {
      pfVar5 = pfVar6 + 0x1e;
    }
    if ((fVar4 < pfVar6[0x38]) && ((pfVar5 == (float *)0x0 || (pfVar5[0xc] < pfVar6[0x38])))) {
      pfVar5 = pfVar6 + 0x2c;
    }
    if ((fVar4 < pfVar6[0x46]) && ((pfVar5 == (float *)0x0 || (pfVar5[0xc] < pfVar6[0x46])))) {
      pfVar5 = pfVar6 + 0x3a;
    }
    if ((fVar4 < pfVar6[0x54]) && ((pfVar5 == (float *)0x0 || (pfVar5[0xc] < pfVar6[0x54])))) {
      pfVar5 = pfVar6 + 0x48;
    }
    if ((fVar4 < pfVar6[0x62]) && ((pfVar5 == (float *)0x0 || (pfVar5[0xc] < pfVar6[0x62])))) {
      pfVar5 = pfVar6 + 0x56;
    }
    pfVar6 = pfVar6 + 0x70;
  } while ((int)pfVar6 < 0xc7f888);
  if (pfVar5 != (float *)0x0) {
    *(short *)pfVar5 = 0x101;
LAB_00722f07:
    pfVar5[0xc] = fVar4;
    *(undefined1 *)(pfVar5 + 2) = param_6;
    pfVar5[0xb] = param_5;
    *(undefined1 *)((int)pfVar5 + 9) = param_7;
    *(undefined1 *)((int)pfVar5 + 0xb) = param_9;
    *(undefined1 *)((int)pfVar5 + 10) = param_8;
    *(short *)((int)pfVar5 + 0xe) = param_12;
    pfVar5[4] = *param_3;
    pfVar5[5] = param_3[1];
    pfVar5[6] = param_3[2];
    pfVar6 = pfVar5 + 7;
    *pfVar6 = *param_4;
    pfVar5[8] = param_4[1];
    pfVar5[9] = param_4[2];
    pfVar5[1] = param_1;
    *(short *)pfVar5 = param_2;
    *(short *)(pfVar5 + 3) = param_10;
    *(undefined1 *)((int)pfVar5 + 2) = 1;
    pfVar5[10] = param_11;
    *pfVar6 = *pfVar6 - pfVar5[4];
    pfVar5[8] = pfVar5[8] - pfVar5[5];
    pfVar5[9] = pfVar5[9] - pfVar5[6];
    FUN_0059c910();
  }
  return pfVar5;
}

