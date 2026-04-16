/*
 * Decompiled function
 * Entry address: 0x7fc4d0
 * Signature: undefined FUN_007fc4d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float * | float
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_007fc4d0(float *param_1,byte *param_2,uint param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar4 = param_3 & 0x48;
  if (((((DAT_00c9a5fc == param_1[2]) && (DAT_00c9a600 == *param_1)) &&
       (DAT_00c9a5f8 == *(int *)param_2)) &&
      ((DAT_00c9a5f4 == uVar4 && (DAT_00c9a5d8 == DAT_008e2418)))) &&
     ((DAT_00c9a5dc == DAT_008e241c && (DAT_00c9a5e0 == DAT_008e2420)))) {
    return true;
  }
  DAT_00c9a5fc = param_1[2];
  DAT_00c9a600 = *param_1;
  DAT_00c9a5f8 = *(int *)param_2;
  DAT_00c9a5d8 = DAT_008e2418;
  DAT_00c9a5dc = DAT_008e241c;
  DAT_00c9a5e0 = DAT_008e2420;
  DAT_00c9a5f4 = uVar4;
  if (((param_3 & 0x40) == 0) || (*(int *)param_2 == -1)) {
    DAT_008e2538 = param_1[2];
    _DAT_008e2544 = 1.0;
    DAT_008e253c = DAT_008e2538;
    _DAT_008e2540 = DAT_008e2538;
    if ((DAT_00c99628 != -1) && (DAT_00c99628 = -1, DAT_00c9962c == 0)) {
      DAT_00c9962c = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x8b;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    if ((DAT_00c99668 != 0) && (DAT_00c99668 = 0, DAT_00c9966c == 0)) {
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x93;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
      DAT_00c9966c = 1;
    }
    if ((param_3 & 8) == 0) {
      if ((DAT_00c99638 != 0) && (DAT_00c99638 = 0, DAT_00c9963c == 0)) {
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x8d;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
        DAT_00c9963c = 1;
      }
      if ((DAT_00c99670 != 0) && (DAT_00c99670 = 0, DAT_00c99674 == 0)) {
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x94;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
        DAT_00c99674 = 1;
      }
      _DAT_008e2568 = 0.0;
      _DAT_008e256c = 0.0;
      _DAT_008e2570 = 0.0;
    }
    else {
      if ((DAT_00c99638 != 1) && (DAT_00c99638 = 1, DAT_00c9963c == 0)) {
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x8d;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
        DAT_00c9963c = 1;
      }
      if ((DAT_00c99670 != 1) && (DAT_00c99670 = 1, DAT_00c99674 == 0)) {
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x94;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
        DAT_00c99674 = 1;
      }
    }
    if (*param_1 == 1.0) {
      _DAT_008e2548 = DAT_008e2418;
      _DAT_008e254c = DAT_008e241c;
      _DAT_008e2550 = DAT_008e2420;
    }
    else {
      _DAT_008e2548 = DAT_008e2418 * *param_1;
      _DAT_008e254c = DAT_008e241c * *param_1;
      _DAT_008e2550 = DAT_008e2420 * *param_1;
    }
  }
  else {
    _DAT_008e2540 = param_1[2] * 0.003921569;
    DAT_008e2538 = (float)*param_2 * _DAT_008e2540;
    DAT_008e253c = (float)param_2[1] * _DAT_008e2540;
    _DAT_008e2540 = (float)param_2[2] * _DAT_008e2540;
    _DAT_008e2544 = (float)param_2[3] * 0.003921569;
    fVar1 = *param_1 * 0.003921569;
    if ((param_3 & 8) == 0) {
      if ((DAT_00c99628 != -1) && (DAT_00c99628 = -1, DAT_00c9962c == 0)) {
        DAT_00c9962c = 1;
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x8b;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
      }
      if ((DAT_00c99638 != 0) && (DAT_00c99638 = 0, DAT_00c9963c == 0)) {
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x8d;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
        DAT_00c9963c = 1;
      }
      if ((DAT_00c99668 != 0) && (DAT_00c99668 = 0, DAT_00c9966c == 0)) {
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x93;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
        DAT_00c9966c = 1;
      }
      if ((DAT_00c99670 != 0) && (DAT_00c99670 = 0, DAT_00c99674 == 0)) {
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x94;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
        DAT_00c99674 = 1;
      }
      _DAT_008e2548 = (float)*param_2 * DAT_008e2418 * fVar1;
      _DAT_008e254c = (float)param_2[1] * DAT_008e241c * fVar1;
      _DAT_008e2568 = 0.0;
      _DAT_008e256c = 0.0;
      _DAT_008e2570 = 0.0;
      _DAT_008e2550 = (float)param_2[2] * DAT_008e2420 * fVar1;
    }
    else {
      iVar3 = CONCAT31(CONCAT21(CONCAT11(param_2[3],*param_2),param_2[1]),param_2[2]);
      if ((DAT_00c99628 != iVar3) && (DAT_00c99628 = iVar3, DAT_00c9962c == 0)) {
        DAT_00c9962c = 1;
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x8b;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
      }
      if ((DAT_00c99638 != 1) && (DAT_00c99638 = 1, DAT_00c9963c == 0)) {
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x8d;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
        DAT_00c9963c = 1;
      }
      if ((DAT_00c99668 != 1) && (DAT_00c99668 = 1, DAT_00c9966c == 0)) {
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x93;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
        DAT_00c9966c = 1;
      }
      if ((DAT_00c99670 != 0) && (DAT_00c99670 = 0, DAT_00c99674 == 0)) {
        (&DAT_00c98b40)[DAT_00c9a5ec] = 0x94;
        DAT_00c9a5ec = DAT_00c9a5ec + 1;
        DAT_00c99674 = 1;
      }
      _DAT_008e2548 = 0.0;
      _DAT_008e254c = 0.0;
      _DAT_008e2550 = 0.0;
      _DAT_008e2568 = (float)*param_2 * DAT_008e2418 * fVar1;
      _DAT_008e256c = (float)param_2[1] * DAT_008e241c * fVar1;
      _DAT_008e2570 = (float)param_2[2] * DAT_008e2420 * fVar1;
    }
  }
  piVar2 = DAT_00c97c28;
  puVar5 = &DAT_008e2538;
  puVar6 = &DAT_00c98af8;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar3 = (**(code **)(*piVar2 + 0xc4))(piVar2,&DAT_008e2538);
  return -1 < iVar3;
}

