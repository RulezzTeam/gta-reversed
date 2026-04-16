/*
 * Decompiled function
 * Entry address: 0x59b9f0
 * Signature: undefined FUN_0059b9f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059b6a0 @ 0x59b6a0 | (global)
 * TYPE: float | float
 */

void FUN_0059b9f0(float *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *in_ECX;
  undefined1 auStack_c [12];
  
  *param_1 = (float)(int)*(char *)(in_ECX + 3) * 0.007874016;
  param_1[1] = (float)(int)*(char *)((int)in_ECX + 0xd) * 0.007874016;
  param_1[2] = (float)(int)*(char *)((int)in_ECX + 0xe) * 0.007874016;
  param_1[4] = (float)(int)*(char *)((int)in_ECX + 0xf) * 0.007874016;
  param_1[5] = (float)(int)*(char *)(in_ECX + 4) * 0.007874016;
  param_1[6] = (float)(int)*(char *)((int)in_ECX + 0x11) * 0.007874016;
  pfVar3 = (float *)FUN_0059c730(auStack_c,param_1,param_1 + 4);
  fVar1 = pfVar3[1];
  fVar2 = pfVar3[2];
  param_1[8] = *pfVar3;
  param_1[9] = fVar1;
  param_1[10] = fVar2;
  param_1[0xc] = *in_ECX;
  param_1[0xd] = in_ECX[1];
  param_1[0xe] = in_ECX[2];
  FUN_0059b6a0();
  return;
}

