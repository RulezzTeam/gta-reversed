/*
 * Decompiled function
 * Entry address: 0x7551f0
 * Signature: undefined FUN_007551f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: float * | float
 * TYPE: uint | uint
 */

void FUN_007551f0(uint param_1,float *param_2,float *param_3)

{
  short sVar1;
  float fVar2;
  uint uStack_8;
  
  switch(param_1) {
  case 0:
    fVar2 = *param_3;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    *param_2 = fVar2;
    return;
  case 1:
    *param_2 = *param_3;
    param_2[1] = param_3[1];
    param_2[2] = 0.0;
    return;
  case 2:
  case 3:
    *param_2 = *param_3;
    param_2[1] = param_3[1];
    param_2[2] = param_3[2];
    return;
  case 4:
    *param_2 = (float)*(byte *)((int)param_3 + 2) * 0.003921569;
    param_2[1] = (float)*(byte *)((int)param_3 + 1) * 0.003921569;
    param_2[2] = (float)*(byte *)param_3 * 0.003921569;
    return;
  case 5:
    *param_2 = (float)*(byte *)param_3;
    param_2[1] = (float)*(byte *)((int)param_3 + 1);
    param_2[2] = (float)*(byte *)((int)param_3 + 2);
    return;
  case 6:
    *param_2 = (float)(int)*(short *)param_3;
    sVar1 = *(short *)((int)param_3 + 2);
    param_2[2] = 0.0;
    param_2[1] = (float)(int)sVar1;
    return;
  case 7:
    *param_2 = (float)(int)*(short *)param_3;
    param_2[1] = (float)(int)*(short *)((int)param_3 + 2);
    param_2[2] = (float)(int)*(short *)(param_3 + 1);
    return;
  case 8:
    *param_2 = (float)*(byte *)param_3 * 0.003921569;
    param_2[1] = (float)*(byte *)((int)param_3 + 1) * 0.003921569;
    param_2[2] = (float)*(byte *)((int)param_3 + 2) * 0.003921569;
    return;
  case 9:
    *param_2 = (float)(int)*(short *)param_3 * 3.051851e-05;
    sVar1 = *(short *)((int)param_3 + 2);
    param_2[2] = 0.0;
    param_2[1] = (float)(int)sVar1 * 3.051851e-05;
    return;
  case 10:
    *param_2 = (float)(int)*(short *)param_3 * 3.051851e-05;
    param_2[1] = (float)(int)*(short *)((int)param_3 + 2) * 3.051851e-05;
    param_2[2] = (float)(int)*(short *)(param_3 + 1) * 3.051851e-05;
    return;
  case 0xb:
    *param_2 = (float)(int)*(short *)param_3 * 1.5259022e-05;
    sVar1 = *(short *)((int)param_3 + 2);
    param_2[2] = 0.0;
    param_2[1] = (float)(int)sVar1 * 1.5259022e-05;
    return;
  case 0xc:
    *param_2 = (float)(int)*(short *)param_3 * 1.5259022e-05;
    param_2[1] = (float)(int)*(short *)((int)param_3 + 2) * 1.5259022e-05;
    param_2[2] = (float)(int)*(short *)(param_3 + 1) * 1.5259022e-05;
    return;
  case 0xd:
    fVar2 = *param_3;
    *param_2 = (float)((uint)fVar2 & 0x3ff);
    param_2[1] = (float)((uint)fVar2 >> 10 & 0x3ff);
    param_2[2] = (float)((uint)fVar2 >> 0x14 & 0x3ff);
    return;
  case 0xe:
    break;
  default:
    *param_2 = 0.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    return;
  }
  fVar2 = *param_3;
  param_3 = (float *)((uint)fVar2 & 0x3ff);
  if (((uint)fVar2 & 0x200) != 0) {
    param_3 = (float *)((uint)param_3 | 0xfffffc00);
  }
  param_1 = (int)fVar2 >> 10 & 0x3ff;
  if (((int)fVar2 >> 10 & 0x200U) != 0) {
    param_1 = param_1 | 0xfffffc00;
  }
  uStack_8 = (int)fVar2 >> 0x14 & 0x3ff;
  if (((int)fVar2 >> 0x14 & 0x200U) != 0) {
    uStack_8 = uStack_8 | 0xfffffc00;
  }
  *param_2 = (float)(int)param_3 * 0.0019569471;
  param_2[1] = (float)(int)param_1 * 0.0019569471;
  param_2[2] = (float)(int)uStack_8 * 0.0019569471;
  return;
}

