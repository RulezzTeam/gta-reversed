/*
 * Decompiled function
 * Entry address: 0x80ad90
 * Signature: undefined FUN_0080ad90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: byte | byte
 */

void FUN_0080ad90(float *param_1,byte *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  
  bVar5 = ('\x01' << (8U - (char)DAT_008e26e0 & 0x1f)) - 1;
  fVar2 = (float)(param_2[1] & bVar5) * 0.003921569;
  fVar4 = (float)(param_2[3] & bVar5) * 0.003921569;
  fVar1 = (float)(*param_2 & bVar5) * 0.003921569 * 0.5093697;
  fVar3 = (float)(param_2[2] & bVar5) * 0.003921569 * 0.19420783;
  *param_1 = param_3 + *param_1;
  param_1[5] = (fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) * param_3 +
               param_1[5];
  param_1[1] = param_1[1] + fVar1 * param_3;
  param_1[2] = param_1[2] + fVar2 * param_3;
  param_1[3] = param_1[3] + fVar3 * param_3;
  param_1[4] = param_1[4] + fVar4 * param_3;
  return;
}

