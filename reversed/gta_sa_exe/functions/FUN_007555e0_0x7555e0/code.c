/*
 * Decompiled function
 * Entry address: 0x7555e0
 * Signature: undefined FUN_007555e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: float | float
 */

void FUN_007555e0(uint param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  switch(param_1) {
  case 0:
    *param_2 = *param_3;
    param_2[1] = 0.0;
    return;
  case 1:
  case 2:
  case 3:
    *param_2 = *param_3;
    param_2[1] = param_3[1];
    return;
  case 4:
    *param_2 = (float)*(byte *)((int)param_3 + 2) * 0.003921569;
    param_2[1] = (float)*(byte *)((int)param_3 + 1) * 0.003921569;
    return;
  case 5:
    *param_2 = (float)*(byte *)param_3;
    param_2[1] = (float)*(byte *)((int)param_3 + 1);
    return;
  case 6:
  case 7:
    *param_2 = (float)(int)*(short *)param_3;
    param_2[1] = (float)(int)*(short *)((int)param_3 + 2);
    return;
  case 8:
    *param_2 = (float)*(byte *)param_3 * 0.003921569;
    param_2[1] = (float)*(byte *)((int)param_3 + 1) * 0.003921569;
    return;
  case 9:
  case 10:
    *param_2 = (float)(int)*(short *)param_3 * 3.051851e-05;
    param_2[1] = (float)(int)*(short *)((int)param_3 + 2) * 3.051851e-05;
    return;
  case 0xb:
  case 0xc:
    *param_2 = (float)(int)*(short *)param_3 * 1.5259022e-05;
    param_2[1] = (float)(int)*(short *)((int)param_3 + 2) * 1.5259022e-05;
    return;
  case 0xd:
    fVar1 = *param_3;
    *param_2 = (float)((uint)fVar1 & 0x3ff);
    param_2[1] = (float)((uint)fVar1 >> 10 & 0x3ff);
    return;
  case 0xe:
    break;
  default:
    *param_2 = 0.0;
    param_2[1] = 0.0;
    return;
  }
  fVar1 = *param_3;
  param_3 = (float *)((uint)fVar1 & 0x3ff);
  if (((uint)fVar1 & 0x200) != 0) {
    param_3 = (float *)((uint)param_3 | 0xfffffc00);
  }
  param_1 = (int)fVar1 >> 10 & 0x3ff;
  if (((int)fVar1 >> 10 & 0x200U) != 0) {
    param_1 = param_1 | 0xfffffc00;
  }
  *param_2 = (float)(int)param_3 * 0.0019569471;
  param_2[1] = (float)(int)param_1 * 0.0019569471;
  return;
}

