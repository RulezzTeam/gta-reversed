/*
 * Decompiled function
 * Entry address: 0x80ca20
 * Signature: undefined FUN_0080ca20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0080ca20(int param_1,uint param_2,int param_3,int param_4,float *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  
  fVar4 = (float)(int)(param_3 - param_2) * 1.5258789e-05;
  pbVar7 = (byte *)(*(int *)(param_1 + 0x10) * (param_4 >> 0x10) + ((int)param_2 >> 0x10) * 4 +
                   *(int *)(param_1 + 0x14));
  if ((int)param_2 >> 0x10 == param_3 >> 0x10) {
    *param_5 = (float)*pbVar7 * 0.003921569;
    param_5[1] = (float)pbVar7[1] * 0.003921569;
    param_5[2] = (float)pbVar7[2] * 0.003921569;
    param_5[3] = (float)pbVar7[3] * 0.003921569;
    *param_5 = fVar4 * *param_5;
    param_5[1] = param_5[1] * fVar4;
    param_5[2] = param_5[2] * fVar4;
    param_5[3] = param_5[3] * fVar4;
  }
  else {
    iVar8 = (param_2 & 0xffff0000) + 0x10000;
    *param_5 = (float)*pbVar7 * 0.003921569;
    param_5[1] = (float)pbVar7[1] * 0.003921569;
    param_5[2] = (float)pbVar7[2] * 0.003921569;
    param_5[3] = (float)pbVar7[3] * 0.003921569;
    fVar5 = (float)(int)(iVar8 - param_2) * 1.5258789e-05;
    *param_5 = fVar5 * *param_5;
    param_5[1] = param_5[1] * fVar5;
    param_5[2] = param_5[2] * fVar5;
    param_5[3] = param_5[3] * fVar5;
    for (; pbVar6 = pbVar7 + 4, iVar8 >> 0x10 != param_3 >> 0x10; iVar8 = iVar8 + 0x10000) {
      bVar1 = pbVar7[5];
      bVar2 = pbVar7[6];
      bVar3 = pbVar7[7];
      *param_5 = (float)*pbVar6 * 0.003921569 + *param_5;
      param_5[1] = param_5[1] + (float)bVar1 * 0.003921569;
      param_5[2] = param_5[2] + (float)bVar2 * 0.003921569;
      param_5[3] = param_5[3] + (float)bVar3 * 0.003921569;
      pbVar7 = pbVar6;
    }
    bVar1 = pbVar7[5];
    bVar2 = pbVar7[6];
    bVar3 = pbVar7[7];
    fVar5 = (float)(param_3 - iVar8) * 1.5258789e-05;
    *param_5 = (float)*pbVar6 * 0.003921569 * fVar5 + *param_5;
    param_5[1] = param_5[1] + (float)bVar1 * 0.003921569 * fVar5;
    param_5[2] = param_5[2] + (float)bVar2 * 0.003921569 * fVar5;
    param_5[3] = param_5[3] + (float)bVar3 * 0.003921569 * fVar5;
  }
  fVar4 = 1.0 / fVar4;
  *param_5 = fVar4 * *param_5;
  param_5[1] = param_5[1] * fVar4;
  param_5[2] = param_5[2] * fVar4;
  param_5[3] = param_5[3] * fVar4;
  return;
}

