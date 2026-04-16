/*
 * Decompiled function
 * Entry address: 0x5fdb60
 * Signature: undefined FUN_005fdb60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

int FUN_005fdb60(float *param_1,float param_2,float param_3,float *param_4,float param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  param_2 = param_2 * param_5;
  iVar3 = 1;
  *param_1 = param_2;
  param_3 = param_3 * param_5;
  param_1[1] = param_3;
  if (param_2 <= *param_4) {
    if (param_4[1] <= param_2) goto LAB_005fdbab;
    fVar1 = param_4[1];
  }
  else {
    fVar1 = *param_4;
  }
  *param_1 = fVar1;
  iVar3 = 0;
LAB_005fdbab:
  if (param_4[3] < param_3) {
    param_1[1] = param_4[3];
    return 0;
  }
  if (param_3 < param_4[4]) {
    param_1[1] = param_4[4];
    return 0;
  }
  if ((iVar3 == 0) || (iVar2 = 2, param_5 <= 0.9)) {
    iVar2 = iVar3;
  }
  return iVar2;
}

