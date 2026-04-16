/*
 * Decompiled function
 * Entry address: 0x646f40
 * Signature: undefined FUN_00646f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064e740 @ 0x64e740 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00646f40(float *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int in_ECX;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_0064e740(&fStack_c,*(undefined4 *)(*(int *)(in_ECX + 0xc) + 8),
               *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0xc));
  iVar1 = *(int *)(*(int *)(in_ECX + 0xc) + 8);
  iVar2 = *(int *)(iVar1 + 0x14);
  if (iVar2 == 0) {
    pfVar5 = (float *)(iVar1 + 4);
  }
  else {
    pfVar5 = (float *)(iVar2 + 0x30);
  }
  fVar3 = pfVar5[1];
  fStack_c = fStack_c - *pfVar5;
  fVar4 = pfVar5[2];
  fStack_8 = fStack_8 - fVar3;
  fStack_4 = fStack_4 - fVar4;
  *param_1 = fStack_c + fStack_c + *pfVar5;
  param_1[1] = fVar3 + fStack_8 + fStack_8;
  param_1[2] = fVar4 + fStack_4 + fStack_4;
  return;
}

