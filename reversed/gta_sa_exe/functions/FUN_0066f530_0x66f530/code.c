/*
 * Decompiled function
 * Entry address: 0x66f530
 * Signature: undefined FUN_0066f530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004509a0 @ 0x4509a0 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_0066f530(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  int in_ECX;
  float10 fVar3;
  float fStack_c;
  float fStack_8;
  
  pfVar1 = (float *)FUN_004509a0(&fStack_c,*(undefined4 *)(in_ECX + 0x1c),
                                 *(undefined2 *)(param_1 + 0x20));
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar2 = (float *)(param_1 + 4);
  }
  else {
    pfVar2 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fStack_c = *pfVar1 - *pfVar2;
  fStack_8 = pfVar1[1] - pfVar2[1];
  fVar3 = (float10)FUN_0053cbe0(fStack_c,fStack_8,0,0);
  FUN_0053cb50((float)fVar3);
  return;
}

