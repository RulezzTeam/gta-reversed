/*
 * Decompiled function
 * Entry address: 0x752320
 * Signature: undefined FUN_00752320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined2 | undefined2
 */

undefined4 FUN_00752320(int param_1,float *param_2,float *param_3,int param_4,int param_5)

{
  float *pfVar1;
  short sVar2;
  short sVar3;
  undefined1 *puVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  short sVar10;
  float *pfVar11;
  int iVar12;
  undefined2 uStack_10;
  undefined1 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_4;
  
  iVar8 = param_5;
  pfVar11 = param_2;
  switch(param_1) {
  case 0:
    if (0 < param_4) {
      do {
        fVar9 = *param_3;
        param_3 = param_3 + 4;
        *param_2 = fVar9;
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 1:
    if (0 < param_4) {
      do {
        *param_2 = *param_3;
        param_2[1] = param_3[1];
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
        param_3 = param_3 + 4;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 2:
    if (0 < param_4) {
      do {
        param_4 = param_4 + -1;
        *param_2 = *param_3;
        param_2[1] = param_3[1];
        param_2[2] = param_3[2];
        param_2[3] = param_3[3];
        param_3 = param_3 + 4;
        param_2 = (float *)((int)param_2 + param_5);
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 3:
    if (0 < param_4) {
      param_2 = param_2 + 2;
      do {
        param_2[-2] = *param_3;
        param_2[-1] = param_3[1];
        *param_2 = param_3[2];
        param_2[1] = param_3[3];
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
        param_3 = param_3 + 4;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 4:
    if (0 < param_4) {
      pcVar6 = (char *)((int)param_2 + 1);
      pfVar11 = param_3;
      iVar12 = param_4;
      do {
        if (*pfVar11 < 1.0) {
          param_4._0_1_ = (char)(int)ROUND(pfVar11[1] * 255.0);
          *pcVar6 = (char)param_4;
          param_5._0_1_ = (char)(int)ROUND(pfVar11[2] * 255.0);
          pcVar6[-1] = (char)param_5;
          param_3._0_1_ = (char)(int)ROUND(pfVar11[3] * 255.0);
          pcVar6[2] = (char)param_3;
          pcVar6[1] = ((-1 - (char)param_3) - *pcVar6) - pcVar6[-1];
        }
        else {
          pcVar6[1] = -1;
          *pcVar6 = '\0';
          pcVar6[-1] = '\0';
          pcVar6[2] = '\0';
        }
        pfVar11 = pfVar11 + 4;
        pcVar6 = pcVar6 + iVar8;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 5:
    if (0 < param_4) {
      puVar4 = (undefined1 *)((int)param_2 + 2);
      pfVar11 = param_3;
      iVar8 = param_4;
      do {
        param_4._0_1_ = (char)(int)ROUND(*pfVar11);
        puVar4[-2] = (char)param_4;
        param_3._0_1_ = (char)(int)ROUND(pfVar11[1]);
        puVar4[-1] = (char)param_3;
        uStack_c = (undefined1)(int)ROUND(pfVar11[2]);
        *puVar4 = uStack_c;
        uStack_4 = (undefined1)(int)ROUND(pfVar11[3]);
        pfVar11 = pfVar11 + 4;
        puVar4[1] = uStack_4;
        puVar4 = puVar4 + param_5;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 6:
    pfVar11 = param_3;
    iVar8 = param_4;
    if (0 < param_4) {
      do {
        param_4._0_2_ = (undefined2)(int)ROUND(*pfVar11);
        *(undefined2 *)param_2 = (undefined2)param_4;
        param_3._0_2_ = (undefined2)(int)ROUND(pfVar11[1]);
        *(undefined2 *)((int)param_2 + 2) = param_3._0_2_;
        param_2 = (float *)((int)param_2 + param_5);
        iVar8 = iVar8 + -1;
        pfVar11 = pfVar11 + 4;
      } while (iVar8 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 7:
    if (0 < param_4) {
      param_2 = param_2 + 1;
      pfVar11 = param_3;
      iVar8 = param_4;
      do {
        param_4._0_2_ = (undefined2)(int)ROUND(*pfVar11);
        *(undefined2 *)(param_2 + -1) = (undefined2)param_4;
        param_3._0_2_ = (undefined2)(int)ROUND(pfVar11[1]);
        *(undefined2 *)((int)param_2 + -2) = param_3._0_2_;
        uStack_8 = (undefined2)(int)ROUND(pfVar11[2]);
        *(undefined2 *)param_2 = uStack_8;
        uStack_10 = (undefined2)(int)ROUND(pfVar11[3]);
        pfVar11 = pfVar11 + 4;
        *(undefined2 *)((int)param_2 + 2) = uStack_10;
        param_2 = (float *)((int)param_2 + param_5);
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 8:
    if (0 < param_4) {
      pcVar6 = (char *)((int)param_2 + 2);
      pfVar11 = param_3;
      iVar12 = param_4;
      do {
        if (*pfVar11 < 1.0) {
          param_4._0_1_ = (char)(int)ROUND(pfVar11[1] * 255.0);
          pcVar6[-1] = (char)param_4;
          param_5._0_1_ = (char)(int)ROUND(pfVar11[2] * 255.0);
          *pcVar6 = (char)param_5;
          param_3._0_1_ = (char)(int)ROUND(pfVar11[3] * 255.0);
          pcVar6[1] = (char)param_3;
          pcVar6[-2] = ((-1 - *pcVar6) - (char)param_3) - pcVar6[-1];
        }
        else {
          pcVar6[-2] = -1;
          pcVar6[-1] = '\0';
          *pcVar6 = '\0';
          pcVar6[1] = '\0';
        }
        pfVar11 = pfVar11 + 4;
        pcVar6 = pcVar6 + iVar8;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 9:
    if (0 < param_4) {
      do {
        sVar2 = (short)(int)ROUND(*param_3 * 32767.0);
        *(short *)param_2 = sVar2;
        *(short *)((int)param_2 + 2) = 0x7fff - sVar2;
        param_3 = param_3 + 4;
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 10:
    if (0 < param_4) {
      param_2 = param_2 + 1;
      param_3 = param_3 + 2;
      do {
        fVar9 = param_3[-1];
        sVar3 = (short)(int)ROUND(param_3[1] * 32767.0);
        sVar10 = (short)(int)ROUND(*param_3 * 32767.0);
        *(short *)param_2 = sVar10;
        sVar2 = (short)(int)ROUND(fVar9 * 32767.0);
        *(short *)((int)param_2 + -2) = sVar2;
        *(short *)((int)param_2 + 2) = sVar3;
        *(short *)(param_2 + -1) = ((0x7fff - sVar3) - sVar10) - sVar2;
        param_3 = param_3 + 4;
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xb:
    if (0 < param_4) {
      do {
        sVar2 = (short)(int)ROUND(*param_3 * 65535.0);
        *(short *)param_2 = sVar2;
        *(short *)((int)param_2 + 2) = -1 - sVar2;
        param_3 = param_3 + 4;
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xc:
    if (0 < param_4) {
      param_2 = param_2 + 1;
      param_3 = param_3 + 2;
      do {
        fVar9 = param_3[-1];
        sVar3 = (short)(int)ROUND(param_3[1] * 65535.0);
        sVar10 = (short)(int)ROUND(*param_3 * 65535.0);
        *(short *)param_2 = sVar10;
        sVar2 = (short)(int)ROUND(fVar9 * 65535.0);
        *(short *)((int)param_2 + -2) = sVar2;
        *(short *)((int)param_2 + 2) = sVar3;
        *(short *)(param_2 + -1) = ((-1 - sVar3) - sVar10) - sVar2;
        param_3 = param_3 + 4;
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xd:
    if (0 < param_4) {
      do {
        fVar9 = *param_3;
        pfVar11 = param_3 + 1;
        pfVar1 = param_3 + 2;
        param_3 = param_3 + 4;
        *param_2 = (float)((((int)ROUND(*pfVar1) & 0x3ffU) << 10 | (int)ROUND(*pfVar11) & 0x3ffU) <<
                           10 | (int)ROUND(fVar9) & 0x3ffU);
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xe:
    if (0 < param_4) {
      param_2 = (float *)param_4;
      do {
        if (0.0019569471 <= param_3[2]) {
          uVar5 = (int)ROUND(param_3[1] * 511.0) & 0x3ff;
          uVar7 = (int)ROUND(param_3[2] * 511.0) & 0x3ff;
          fVar9 = (float)((uVar7 << 10 | uVar5) << 10 | (0x1ff - uVar7) - uVar5);
        }
        else {
          uVar5 = (int)ROUND(*param_3 * 511.0) & 0x3ff;
          fVar9 = (float)(uVar5 * -0x400 + 0x7fc00 | uVar5);
        }
        *pfVar11 = fVar9;
        param_3 = param_3 + 4;
        pfVar11 = (float *)((int)pfVar11 + param_5);
        param_2 = (float *)((int)param_2 + -1);
      } while (param_2 != (float *)0x0);
    }
  }
  return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
}

