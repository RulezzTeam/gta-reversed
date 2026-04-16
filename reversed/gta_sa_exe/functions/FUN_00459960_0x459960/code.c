/*
 * Decompiled function
 * Entry address: 0x459960
 * Signature: undefined FUN_00459960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00459960(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined1 auStack_c [12];
  
  *param_1 = (float)(int)*(char *)(param_2 + 10) * 0.007874016;
  param_1[1] = (float)(int)*(char *)(param_2 + 0xb) * 0.007874016;
  param_1[2] = (float)(int)*(char *)(param_2 + 0xc) * 0.007874016;
  param_1[4] = (float)(int)*(char *)(param_2 + 0xd) * 0.007874016;
  param_1[5] = (float)(int)*(char *)(param_2 + 0xe) * 0.007874016;
  param_1[6] = (float)(int)*(char *)(param_2 + 0xf) * 0.007874016;
  pfVar3 = (float *)FUN_0059c730(auStack_c,param_1,param_1 + 4);
  fVar1 = pfVar3[1];
  fVar2 = pfVar3[2];
  param_1[8] = *pfVar3;
  param_1[9] = fVar1;
  param_1[10] = fVar2;
  param_1[0xc] = *(float *)(param_2 + 0x14);
  param_1[0xd] = *(float *)(param_2 + 0x18);
  param_1[0xe] = *(float *)(param_2 + 0x1c);
  return;
}

