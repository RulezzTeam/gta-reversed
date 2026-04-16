/*
 * Decompiled function
 * Entry address: 0x7544e0
 * Signature: undefined FUN_007544e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_007544e0(int param_1,float *param_2,float *param_3,int param_4,int param_5)

{
  float fVar1;
  undefined1 *puVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_5;
  switch(param_1) {
  case 0:
    if (0 < param_4) {
      do {
        fVar1 = *param_3;
        param_3 = param_3 + 2;
        *param_2 = fVar1;
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 1:
    if (param_5 == 8) {
      for (param_4 = param_4 * 2; param_4 != 0; param_4 = param_4 + -1) {
        *param_2 = *param_3;
        param_3 = param_3 + 1;
        param_2 = param_2 + 1;
      }
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    if (0 < param_4) {
      do {
        *param_2 = *param_3;
        param_2[1] = param_3[1];
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
        param_3 = param_3 + 2;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 2:
    if (0 < param_4) {
      param_2 = param_2 + 2;
      do {
        param_2[-2] = *param_3;
        param_2[-1] = param_3[1];
        *param_2 = 0.0;
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
        param_3 = param_3 + 2;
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
        *param_2 = 0.0;
        param_2[1] = 1.0;
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
        param_3 = param_3 + 2;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 4:
    if (0 < param_4) {
      puVar2 = (undefined1 *)((int)param_2 + 1);
      pfVar3 = param_3;
      iVar5 = param_4;
      do {
        param_4._0_1_ = (undefined1)(int)ROUND(*pfVar3 * 255.0);
        puVar2[1] = (undefined1)param_4;
        param_3._0_1_ = (undefined1)(int)ROUND(pfVar3[1] * 255.0);
        puVar2[-1] = 0;
        *puVar2 = param_3._0_1_;
        puVar2[2] = 0xff;
        pfVar3 = pfVar3 + 2;
        puVar2 = puVar2 + param_5;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 5:
    if (0 < param_4) {
      puVar2 = (undefined1 *)((int)param_2 + 2);
      iVar4 = param_4;
      do {
        param_4._0_1_ = (undefined1)(int)ROUND(*param_3);
        puVar2[-2] = (undefined1)param_4;
        param_5._0_1_ = (undefined1)(int)ROUND(param_3[1]);
        *puVar2 = 0;
        puVar2[-1] = (undefined1)param_5;
        puVar2[1] = 1;
        param_3 = param_3 + 2;
        puVar2 = puVar2 + iVar5;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 6:
    iVar4 = param_4;
    if (0 < param_4) {
      do {
        param_4._0_2_ = (undefined2)(int)ROUND(*param_3);
        *(undefined2 *)param_2 = (undefined2)param_4;
        param_5._0_2_ = (undefined2)(int)ROUND(param_3[1]);
        param_3 = param_3 + 2;
        *(undefined2 *)((int)param_2 + 2) = (undefined2)param_5;
        param_2 = (float *)((int)param_2 + iVar5);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 7:
    if (0 < param_4) {
      param_2 = param_2 + 1;
      iVar4 = param_4;
      do {
        param_4._0_2_ = (undefined2)(int)ROUND(*param_3);
        *(undefined2 *)(param_2 + -1) = (undefined2)param_4;
        param_5._0_2_ = (undefined2)(int)ROUND(param_3[1]);
        *(undefined2 *)param_2 = 0;
        *(undefined2 *)((int)param_2 + -2) = (undefined2)param_5;
        *(undefined2 *)((int)param_2 + 2) = 1;
        param_3 = param_3 + 2;
        param_2 = (float *)((int)param_2 + iVar5);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 8:
    if (0 < param_4) {
      puVar2 = (undefined1 *)((int)param_2 + 2);
      pfVar3 = param_3;
      iVar5 = param_4;
      do {
        param_4._0_1_ = (undefined1)(int)ROUND(*pfVar3 * 255.0);
        puVar2[-2] = (undefined1)param_4;
        param_3._0_1_ = (undefined1)(int)ROUND(pfVar3[1] * 255.0);
        *puVar2 = 0;
        puVar2[-1] = param_3._0_1_;
        puVar2[1] = 0xff;
        pfVar3 = pfVar3 + 2;
        puVar2 = puVar2 + param_5;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 9:
    pfVar3 = param_3;
    iVar5 = param_4;
    if (0 < param_4) {
      do {
        param_4._0_2_ = (undefined2)(int)ROUND(*pfVar3 * 32767.0);
        *(undefined2 *)param_2 = (undefined2)param_4;
        param_3._0_2_ = (undefined2)(int)ROUND(pfVar3[1] * 32767.0);
        *(undefined2 *)((int)param_2 + 2) = param_3._0_2_;
        param_2 = (float *)((int)param_2 + param_5);
        iVar5 = iVar5 + -1;
        pfVar3 = pfVar3 + 2;
      } while (iVar5 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 10:
    if (0 < param_4) {
      param_2 = param_2 + 1;
      pfVar3 = param_3;
      iVar5 = param_4;
      do {
        param_4._0_2_ = (undefined2)(int)ROUND(*pfVar3 * 32767.0);
        *(undefined2 *)(param_2 + -1) = (undefined2)param_4;
        param_3._0_2_ = (undefined2)(int)ROUND(pfVar3[1] * 32767.0);
        *(undefined2 *)param_2 = 0;
        *(undefined2 *)((int)param_2 + -2) = param_3._0_2_;
        *(undefined2 *)((int)param_2 + 2) = 0x7fff;
        pfVar3 = pfVar3 + 2;
        param_2 = (float *)((int)param_2 + param_5);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xb:
    pfVar3 = param_3;
    iVar5 = param_4;
    if (0 < param_4) {
      do {
        param_4._0_2_ = (undefined2)(int)ROUND(*pfVar3 * 65535.0);
        *(undefined2 *)param_2 = (undefined2)param_4;
        param_3._0_2_ = (undefined2)(int)ROUND(pfVar3[1] * 65535.0);
        *(undefined2 *)((int)param_2 + 2) = param_3._0_2_;
        param_2 = (float *)((int)param_2 + param_5);
        iVar5 = iVar5 + -1;
        pfVar3 = pfVar3 + 2;
      } while (iVar5 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xc:
    if (0 < param_4) {
      param_2 = param_2 + 1;
      pfVar3 = param_3;
      iVar5 = param_4;
      do {
        param_4._0_2_ = (undefined2)(int)ROUND(*pfVar3 * 65535.0);
        *(undefined2 *)(param_2 + -1) = (undefined2)param_4;
        param_3._0_2_ = (undefined2)(int)ROUND(pfVar3[1] * 65535.0);
        *(undefined2 *)param_2 = 0;
        *(undefined2 *)((int)param_2 + -2) = param_3._0_2_;
        *(undefined2 *)((int)param_2 + 2) = 0xffff;
        pfVar3 = pfVar3 + 2;
        param_2 = (float *)((int)param_2 + param_5);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xd:
    if (0 < param_4) {
      do {
        fVar1 = *param_3;
        pfVar3 = param_3 + 1;
        param_3 = param_3 + 2;
        *param_2 = (float)(((int)ROUND(*pfVar3) & 0x3ffU) << 10 | (int)ROUND(fVar1) & 0x3ffU);
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
    }
    break;
  case 0xe:
    if (0 < param_4) {
      do {
        fVar1 = *param_3;
        pfVar3 = param_3 + 1;
        param_3 = param_3 + 2;
        *param_2 = (float)(((int)ROUND(*pfVar3 * 511.0) & 0x3ffU) << 10 |
                          (int)ROUND(fVar1 * 511.0) & 0x3ffU);
        param_2 = (float *)((int)param_2 + param_5);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
  }
  return *(undefined4 *)(&DAT_00874ef8 + param_1 * 4);
}

