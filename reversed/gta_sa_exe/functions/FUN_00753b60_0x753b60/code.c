/*
 * Decompiled function
 * Entry address: 0x753b60
 * Signature: undefined FUN_00753b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined4
FUN_00753b60(int param_1,float *param_2,float *param_3,float *param_4,float param_5,int param_6,
            int param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  undefined1 *puVar10;
  float *pfVar11;
  int iVar12;
  
  iVar9 = param_7;
  switch(param_1) {
  case 0:
    if (0 < param_6) {
      do {
        fVar6 = *param_4;
        param_4 = param_4 + 3;
        *param_2 = (fVar6 - *param_3) * param_5 + *param_3;
        param_2 = (float *)((int)param_2 + param_7);
        param_6 = param_6 + -1;
        param_3 = param_3 + 3;
      } while (param_6 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 1:
    if (0 < param_6) {
      do {
        *param_2 = (*param_4 - *param_3) * param_5 + *param_3;
        param_2[1] = (param_4[1] - param_3[1]) * param_5 + param_3[1];
        param_2 = (float *)((int)param_2 + param_7);
        param_6 = param_6 + -1;
        param_3 = param_3 + 3;
        param_4 = param_4 + 3;
      } while (param_6 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 2:
    if (0 < param_6) {
      param_2 = param_2 + 2;
      do {
        param_2[-2] = (*param_4 - *param_3) * param_5 + *param_3;
        param_2[-1] = (param_4[1] - param_3[1]) * param_5 + param_3[1];
        *param_2 = (param_4[2] - param_3[2]) * param_5 + param_3[2];
        param_2 = (float *)((int)param_2 + param_7);
        param_6 = param_6 + -1;
        param_3 = param_3 + 3;
        param_4 = param_4 + 3;
      } while (param_6 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 3:
    if (0 < param_6) {
      param_2 = param_2 + 2;
      do {
        param_2[-2] = (*param_4 - *param_3) * param_5 + *param_3;
        param_2[-1] = (param_4[1] - param_3[1]) * param_5 + param_3[1];
        fVar6 = param_4[2];
        fVar7 = param_3[2];
        fVar8 = param_3[2];
        param_2[1] = 1.0;
        *param_2 = (fVar6 - fVar7) * param_5 + fVar8;
        param_2 = (float *)((int)param_2 + param_7);
        param_6 = param_6 + -1;
        param_3 = param_3 + 3;
        param_4 = param_4 + 3;
      } while (param_6 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 4:
    fVar6 = (1.0 - param_5) * 255.0;
    param_5 = param_5 * 255.0;
    if (0 < param_6) {
      puVar10 = (undefined1 *)((int)param_2 + 1);
      pfVar11 = param_4;
      iVar12 = param_6;
      do {
        param_6._0_1_ = (undefined1)(int)ROUND(param_5 * *pfVar11 + fVar6 * *param_3);
        puVar10[1] = (undefined1)param_6;
        param_7._0_1_ = (undefined1)(int)ROUND(param_5 * pfVar11[1] + fVar6 * param_3[1]);
        *puVar10 = (undefined1)param_7;
        param_4._0_1_ = (undefined1)(int)ROUND(param_5 * pfVar11[2] + fVar6 * param_3[2]);
        puVar10[2] = 0xff;
        puVar10[-1] = param_4._0_1_;
        param_3 = param_3 + 3;
        pfVar11 = pfVar11 + 3;
        puVar10 = puVar10 + iVar9;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 5:
    if (0 < param_6) {
      puVar10 = (undefined1 *)((int)param_2 + 2);
      pfVar11 = param_4;
      iVar12 = param_6;
      do {
        param_6._0_1_ = (undefined1)(int)ROUND((*pfVar11 - *param_3) * param_5 + *param_3);
        puVar10[-2] = (undefined1)param_6;
        param_7._0_1_ = (undefined1)(int)ROUND((pfVar11[1] - param_3[1]) * param_5 + param_3[1]);
        puVar10[-1] = (undefined1)param_7;
        param_4._0_1_ = (undefined1)(int)ROUND((pfVar11[2] - param_3[2]) * param_5 + param_3[2]);
        puVar10[1] = 1;
        *puVar10 = param_4._0_1_;
        param_3 = param_3 + 3;
        pfVar11 = pfVar11 + 3;
        puVar10 = puVar10 + iVar9;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 6:
    iVar12 = param_6;
    if (0 < param_6) {
      do {
        param_6._0_2_ = (undefined2)(int)ROUND((*param_4 - *param_3) * param_5 + *param_3);
        *(undefined2 *)param_2 = (undefined2)param_6;
        param_7._0_2_ = (undefined2)(int)ROUND((param_4[1] - param_3[1]) * param_5 + param_3[1]);
        param_3 = param_3 + 3;
        *(undefined2 *)((int)param_2 + 2) = (undefined2)param_7;
        param_4 = param_4 + 3;
        param_2 = (float *)((int)param_2 + iVar9);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 7:
    if (0 < param_6) {
      param_2 = param_2 + 1;
      pfVar11 = param_4;
      iVar12 = param_6;
      do {
        param_6._0_2_ = (undefined2)(int)ROUND((*pfVar11 - *param_3) * param_5 + *param_3);
        *(undefined2 *)(param_2 + -1) = (undefined2)param_6;
        param_7._0_2_ = (undefined2)(int)ROUND((pfVar11[1] - param_3[1]) * param_5 + param_3[1]);
        *(undefined2 *)((int)param_2 + -2) = (undefined2)param_7;
        param_4._0_2_ = (undefined2)(int)ROUND((pfVar11[2] - param_3[2]) * param_5 + param_3[2]);
        *(undefined2 *)((int)param_2 + 2) = 1;
        *(undefined2 *)param_2 = param_4._0_2_;
        param_3 = param_3 + 3;
        pfVar11 = pfVar11 + 3;
        param_2 = (float *)((int)param_2 + iVar9);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 8:
    fVar6 = (1.0 - param_5) * 255.0;
    param_5 = param_5 * 255.0;
    if (0 < param_6) {
      puVar10 = (undefined1 *)((int)param_2 + 2);
      pfVar11 = param_4;
      iVar12 = param_6;
      do {
        param_6._0_1_ = (undefined1)(int)ROUND(param_5 * *pfVar11 + fVar6 * *param_3);
        puVar10[-2] = (undefined1)param_6;
        param_7._0_1_ = (undefined1)(int)ROUND(param_5 * pfVar11[1] + fVar6 * param_3[1]);
        puVar10[-1] = (undefined1)param_7;
        param_4._0_1_ = (undefined1)(int)ROUND(param_5 * pfVar11[2] + fVar6 * param_3[2]);
        puVar10[1] = 0xff;
        *puVar10 = param_4._0_1_;
        param_3 = param_3 + 3;
        pfVar11 = pfVar11 + 3;
        puVar10 = puVar10 + iVar9;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 9:
    fVar6 = (1.0 - param_5) * 32767.0;
    iVar12 = param_6;
    if (0 < param_6) {
      do {
        param_6._0_2_ = (undefined2)(int)ROUND(param_5 * 32767.0 * *param_4 + fVar6 * *param_3);
        *(undefined2 *)param_2 = (undefined2)param_6;
        param_7._0_2_ = (undefined2)(int)ROUND(param_5 * 32767.0 * param_4[1] + fVar6 * param_3[1]);
        param_3 = param_3 + 3;
        *(undefined2 *)((int)param_2 + 2) = (undefined2)param_7;
        param_4 = param_4 + 3;
        param_2 = (float *)((int)param_2 + iVar9);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 10:
    fVar6 = (1.0 - param_5) * 32767.0;
    param_5 = param_5 * 32767.0;
    if (0 < param_6) {
      param_2 = param_2 + 1;
      pfVar11 = param_4;
      iVar12 = param_6;
      do {
        param_6._0_2_ = (undefined2)(int)ROUND(param_5 * *pfVar11 + fVar6 * *param_3);
        *(undefined2 *)(param_2 + -1) = (undefined2)param_6;
        param_7._0_2_ = (undefined2)(int)ROUND(param_5 * pfVar11[1] + fVar6 * param_3[1]);
        *(undefined2 *)((int)param_2 + -2) = (undefined2)param_7;
        param_4._0_2_ = (undefined2)(int)ROUND(param_5 * pfVar11[2] + fVar6 * param_3[2]);
        *(undefined2 *)((int)param_2 + 2) = 0x7fff;
        *(undefined2 *)param_2 = param_4._0_2_;
        param_3 = param_3 + 3;
        pfVar11 = pfVar11 + 3;
        param_2 = (float *)((int)param_2 + iVar9);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xb:
    fVar6 = (1.0 - param_5) * 65535.0;
    iVar12 = param_6;
    if (0 < param_6) {
      do {
        param_6._0_2_ = (undefined2)(int)ROUND(fVar6 * *param_3 + param_5 * 65535.0 * *param_4);
        *(undefined2 *)param_2 = (undefined2)param_6;
        param_7._0_2_ = (undefined2)(int)ROUND(param_5 * 65535.0 * param_4[1] + fVar6 * param_3[1]);
        param_3 = param_3 + 3;
        *(undefined2 *)((int)param_2 + 2) = (undefined2)param_7;
        param_4 = param_4 + 3;
        param_2 = (float *)((int)param_2 + iVar9);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xc:
    fVar6 = (1.0 - param_5) * 65535.0;
    param_5 = param_5 * 65535.0;
    if (0 < param_6) {
      param_2 = param_2 + 1;
      pfVar11 = param_4;
      iVar12 = param_6;
      do {
        param_6._0_2_ = (undefined2)(int)ROUND(fVar6 * *param_3 + param_5 * *pfVar11);
        *(undefined2 *)(param_2 + -1) = (undefined2)param_6;
        param_7._0_2_ = (undefined2)(int)ROUND(param_5 * pfVar11[1] + fVar6 * param_3[1]);
        *(undefined2 *)((int)param_2 + -2) = (undefined2)param_7;
        param_4._0_2_ = (undefined2)(int)ROUND(param_5 * pfVar11[2] + fVar6 * param_3[2]);
        *(undefined2 *)((int)param_2 + 2) = 0xffff;
        *(undefined2 *)param_2 = param_4._0_2_;
        param_3 = param_3 + 3;
        pfVar11 = pfVar11 + 3;
        param_2 = (float *)((int)param_2 + iVar9);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xd:
    if (0 < param_6) {
      do {
        fVar6 = *param_4;
        fVar7 = *param_3;
        fVar8 = *param_3;
        pfVar11 = param_4 + 1;
        pfVar1 = param_3 + 1;
        pfVar2 = param_3 + 1;
        pfVar3 = param_4 + 2;
        pfVar4 = param_3 + 2;
        pfVar5 = param_3 + 2;
        param_3 = param_3 + 3;
        param_4 = param_4 + 3;
        *param_2 = (float)((((int)ROUND((*pfVar3 - *pfVar4) * param_5 + *pfVar5) & 0x3ffU) << 10 |
                           (int)ROUND((*pfVar11 - *pfVar1) * param_5 + *pfVar2) & 0x3ffU) << 10 |
                          (int)ROUND((fVar6 - fVar7) * param_5 + fVar8) & 0x3ffU);
        param_2 = (float *)((int)param_2 + param_7);
        param_6 = param_6 + -1;
      } while (param_6 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xe:
    fVar6 = (1.0 - param_5) * 511.0;
    param_5 = param_5 * 511.0;
    if (0 < param_6) {
      do {
        fVar7 = *param_4;
        fVar8 = *param_3;
        pfVar11 = param_3 + 1;
        pfVar1 = param_4 + 1;
        pfVar2 = param_3 + 2;
        pfVar3 = param_4 + 2;
        param_3 = param_3 + 3;
        param_4 = param_4 + 3;
        *param_2 = (float)((((int)ROUND(param_5 * *pfVar3 + fVar6 * *pfVar2) & 0x3ffU) << 10 |
                           (int)ROUND(param_5 * *pfVar1 + fVar6 * *pfVar11) & 0x3ffU) << 10 |
                          (int)ROUND(fVar6 * fVar8 + param_5 * fVar7) & 0x3ffU);
        param_2 = (float *)((int)param_2 + param_7);
        param_6 = param_6 + -1;
      } while (param_6 != 0);
    }
  }
  return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
}

