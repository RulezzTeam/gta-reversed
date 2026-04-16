/*
 * Decompiled function
 * Entry address: 0x752ad0
 * Signature: undefined FUN_00752ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00752ad0(int param_1,float *param_2,float *param_3,int param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  undefined1 *puVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uStack_4;
  
  iVar6 = param_5;
  switch(param_1) {
  case 0:
    if (0 < param_4) {
      do {
        fVar2 = *param_3;
        param_3 = param_3 + 3;
        *param_2 = fVar2;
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
        param_3 = param_3 + 3;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 2:
    if (param_5 == 0xc) {
      for (uVar5 = param_4 * 3 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
        *param_2 = *param_3;
        param_3 = param_3 + 1;
        param_2 = param_2 + 1;
      }
      for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined1 *)param_2 = *(undefined1 *)param_3;
        param_3 = (float *)((int)param_3 + 1);
        param_2 = (float *)((int)param_2 + 1);
      }
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    if (0 < param_4) {
      do {
        param_4 = param_4 + -1;
        *param_2 = *param_3;
        param_2[1] = param_3[1];
        param_2[2] = param_3[2];
        param_2 = (float *)((int)param_2 + param_5);
        param_3 = param_3 + 3;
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
        param_2[1] = 1.0;
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
        param_3 = param_3 + 3;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 4:
    if (0 < param_4) {
      puVar3 = (undefined1 *)((int)param_2 + 1);
      pfVar4 = param_3;
      iVar7 = param_4;
      do {
        param_4._0_1_ = (undefined1)(int)ROUND(*pfVar4 * 255.0);
        puVar3[1] = (undefined1)param_4;
        param_3._0_1_ = (undefined1)(int)ROUND(pfVar4[1] * 255.0);
        *puVar3 = param_3._0_1_;
        param_5._0_1_ = (undefined1)(int)ROUND(pfVar4[2] * 255.0);
        puVar3[2] = 0xff;
        puVar3[-1] = (undefined1)param_5;
        pfVar4 = pfVar4 + 3;
        puVar3 = puVar3 + iVar6;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 5:
    if (0 < param_4) {
      puVar3 = (undefined1 *)((int)param_2 + 2);
      iVar7 = param_4;
      do {
        param_4._0_1_ = (undefined1)(int)ROUND(*param_3);
        puVar3[-2] = (undefined1)param_4;
        param_5._0_1_ = (undefined1)(int)ROUND(param_3[1]);
        puVar3[-1] = (undefined1)param_5;
        uStack_4._0_1_ = (undefined1)(int)ROUND(param_3[2]);
        puVar3[1] = 1;
        *puVar3 = (undefined1)uStack_4;
        param_3 = param_3 + 3;
        puVar3 = puVar3 + iVar6;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 6:
    iVar7 = param_4;
    if (0 < param_4) {
      do {
        param_4._0_2_ = (undefined2)(int)ROUND(*param_3);
        *(undefined2 *)param_2 = (undefined2)param_4;
        param_5._0_2_ = (undefined2)(int)ROUND(param_3[1]);
        param_3 = param_3 + 3;
        *(undefined2 *)((int)param_2 + 2) = (undefined2)param_5;
        param_2 = (float *)((int)param_2 + iVar6);
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 7:
    if (0 < param_4) {
      param_2 = param_2 + 1;
      iVar7 = param_4;
      do {
        param_4._0_2_ = (undefined2)(int)ROUND(*param_3);
        *(undefined2 *)(param_2 + -1) = (undefined2)param_4;
        param_5._0_2_ = (undefined2)(int)ROUND(param_3[1]);
        *(undefined2 *)((int)param_2 + -2) = (undefined2)param_5;
        uStack_4 = (undefined2)(int)ROUND(param_3[2]);
        *(undefined2 *)((int)param_2 + 2) = 1;
        *(undefined2 *)param_2 = uStack_4;
        param_3 = param_3 + 3;
        param_2 = (float *)((int)param_2 + iVar6);
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 8:
    if (0 < param_4) {
      puVar3 = (undefined1 *)((int)param_2 + 2);
      pfVar4 = param_3;
      iVar7 = param_4;
      do {
        param_4._0_1_ = (undefined1)(int)ROUND(*pfVar4 * 255.0);
        puVar3[-2] = (undefined1)param_4;
        param_3._0_1_ = (undefined1)(int)ROUND(pfVar4[1] * 255.0);
        puVar3[-1] = param_3._0_1_;
        param_5._0_1_ = (undefined1)(int)ROUND(pfVar4[2] * 255.0);
        puVar3[1] = 0xff;
        *puVar3 = (undefined1)param_5;
        pfVar4 = pfVar4 + 3;
        puVar3 = puVar3 + iVar6;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 9:
    pfVar4 = param_3;
    iVar6 = param_4;
    if (0 < param_4) {
      do {
        param_4._0_2_ = (undefined2)(int)ROUND(*pfVar4 * 32767.0);
        *(undefined2 *)param_2 = (undefined2)param_4;
        param_3._0_2_ = (undefined2)(int)ROUND(pfVar4[1] * 32767.0);
        *(undefined2 *)((int)param_2 + 2) = param_3._0_2_;
        param_2 = (float *)((int)param_2 + param_5);
        iVar6 = iVar6 + -1;
        pfVar4 = pfVar4 + 3;
      } while (iVar6 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 10:
    if (0 < param_4) {
      param_2 = param_2 + 1;
      pfVar4 = param_3;
      iVar7 = param_4;
      do {
        param_4._0_2_ = (undefined2)(int)ROUND(*pfVar4 * 32767.0);
        *(undefined2 *)(param_2 + -1) = (undefined2)param_4;
        param_3._0_2_ = (undefined2)(int)ROUND(pfVar4[1] * 32767.0);
        *(undefined2 *)((int)param_2 + -2) = param_3._0_2_;
        param_5._0_2_ = (undefined2)(int)ROUND(pfVar4[2] * 32767.0);
        *(undefined2 *)((int)param_2 + 2) = 0x7fff;
        *(undefined2 *)param_2 = (undefined2)param_5;
        pfVar4 = pfVar4 + 3;
        param_2 = (float *)((int)param_2 + iVar6);
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xb:
    pfVar4 = param_3;
    iVar6 = param_4;
    if (0 < param_4) {
      do {
        param_4._0_2_ = (undefined2)(int)ROUND(*pfVar4 * 65535.0);
        *(undefined2 *)param_2 = (undefined2)param_4;
        param_3._0_2_ = (undefined2)(int)ROUND(pfVar4[1] * 65535.0);
        *(undefined2 *)((int)param_2 + 2) = param_3._0_2_;
        param_2 = (float *)((int)param_2 + param_5);
        iVar6 = iVar6 + -1;
        pfVar4 = pfVar4 + 3;
      } while (iVar6 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xc:
    if (0 < param_4) {
      param_2 = param_2 + 1;
      pfVar4 = param_3;
      iVar7 = param_4;
      do {
        param_4._0_2_ = (undefined2)(int)ROUND(*pfVar4 * 65535.0);
        *(undefined2 *)(param_2 + -1) = (undefined2)param_4;
        param_3._0_2_ = (undefined2)(int)ROUND(pfVar4[1] * 65535.0);
        *(undefined2 *)((int)param_2 + -2) = param_3._0_2_;
        param_5._0_2_ = (undefined2)(int)ROUND(pfVar4[2] * 65535.0);
        *(undefined2 *)((int)param_2 + 2) = 0xffff;
        *(undefined2 *)param_2 = (undefined2)param_5;
        pfVar4 = pfVar4 + 3;
        param_2 = (float *)((int)param_2 + iVar6);
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xd:
    if (0 < param_4) {
      do {
        fVar2 = *param_3;
        pfVar4 = param_3 + 1;
        pfVar1 = param_3 + 2;
        param_3 = param_3 + 3;
        *param_2 = (float)((((int)ROUND(*pfVar1) & 0x3ffU) << 10 | (int)ROUND(*pfVar4) & 0x3ffU) <<
                           10 | (int)ROUND(fVar2) & 0x3ffU);
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xe:
    if (0 < param_4) {
      do {
        fVar2 = *param_3;
        pfVar4 = param_3 + 1;
        pfVar1 = param_3 + 2;
        param_3 = param_3 + 3;
        *param_2 = (float)((((int)ROUND(*pfVar1 * 511.0) & 0x3ffU) << 10 |
                           (int)ROUND(*pfVar4 * 511.0) & 0x3ffU) << 10 |
                          (int)ROUND(fVar2 * 511.0) & 0x3ffU);
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
  }
  return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
}

