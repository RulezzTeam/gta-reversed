/*
 * Decompiled function
 * Entry address: 0x542ce0
 * Signature: undefined FUN_00542ce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00542ce0(float *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int in_ECX;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  fStack_24 = 0.0;
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  if ((*(byte *)(in_ECX + 0x40) & 0x40) == 0) {
    pfVar7 = (float *)FUN_0059c790(&fStack_18,*(undefined4 *)(in_ECX + 0x14),in_ECX + 0xa4);
    fStack_24 = *pfVar7;
    fStack_20 = pfVar7[1];
    fStack_1c = pfVar7[2];
  }
  fStack_18 = param_2 - fStack_24;
  fStack_14 = param_3 - fStack_20;
  fStack_10 = param_4 - fStack_1c;
  param_2 = *(float *)(in_ECX + 0x50) + *(float *)(in_ECX + 0x68);
  param_3 = *(float *)(in_ECX + 0x54) + *(float *)(in_ECX + 0x6c);
  param_4 = *(float *)(in_ECX + 0x58) + *(float *)(in_ECX + 0x70);
  pfVar7 = (float *)FUN_0059c730(auStack_c,&param_2,&fStack_18);
  fVar1 = pfVar7[1];
  fVar2 = *(float *)(in_ECX + 0x48);
  fVar3 = pfVar7[2];
  fVar4 = *(float *)(in_ECX + 0x4c);
  fVar5 = *(float *)(in_ECX + 100);
  fVar6 = *(float *)(in_ECX + 0x60);
  *param_1 = *(float *)(in_ECX + 0x44) + *pfVar7 + *(float *)(in_ECX + 0x5c);
  param_1[1] = fVar1 + fVar2 + fVar6;
  param_1[2] = fVar3 + fVar4 + fVar5;
  return;
}

