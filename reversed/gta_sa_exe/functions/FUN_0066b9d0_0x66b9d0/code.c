/*
 * Decompiled function
 * Entry address: 0x66b9d0
 * Signature: undefined FUN_0066b9d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_0066b9d0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int in_ECX;
  float fStack_18;
  float fStack_14;
  
  if (*(char *)(in_ECX + 0x10) == '\0') {
    fStack_18 = *(float *)(in_ECX + 0x14);
    fStack_14 = *(float *)(in_ECX + 0x18);
  }
  else {
    iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
    if (iVar3 == 0) {
      pfVar4 = (float *)(*(int *)(in_ECX + 0xc) + 4);
    }
    else {
      pfVar4 = (float *)(iVar3 + 0x30);
    }
    fStack_18 = *pfVar4;
    fStack_14 = pfVar4[1];
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar4 = (float *)(param_1 + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  FUN_0059c910();
  FUN_0053cbe0(fStack_18 - fVar1,fStack_14 - fVar2,0,0);
  return;
}

