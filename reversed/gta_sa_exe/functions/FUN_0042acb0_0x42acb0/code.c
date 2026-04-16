/*
 * Decompiled function
 * Entry address: 0x42acb0
 * Signature: undefined FUN_0042acb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_00429a70 @ 0x429a70 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

void FUN_0042acb0(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = iVar2 + 0x30;
  if (iVar2 == 0) {
    iVar3 = param_1 + 4;
    pfVar4 = (float *)(param_1 + 4);
  }
  else {
    pfVar4 = (float *)(iVar2 + 0x30);
  }
  pfVar1 = (float *)FUN_0056e010(auStack_18,0xffffffff);
  iVar2 = FUN_0056e010(auStack_c,0xffffffff);
  fVar5 = (float10)FUN_0053cc70(*pfVar1 - *pfVar4,*(float *)(iVar2 + 4) - *(float *)(iVar3 + 4));
  FUN_00429a70(param_1,(float)(fVar5 + (float10)3.1415927),0x447a0000,0);
  return;
}

