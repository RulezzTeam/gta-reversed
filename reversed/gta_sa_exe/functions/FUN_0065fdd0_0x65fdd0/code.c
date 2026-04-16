/*
 * Decompiled function
 * Entry address: 0x65fdd0
 * Signature: undefined FUN_0065fdd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_0065fdd0(void)

{
  float *pfVar1;
  int iVar2;
  int in_ECX;
  float fVar3;
  float fVar4;
  float10 fVar5;
  
  pfVar1 = *(float **)(*(int *)(in_ECX + 0x10) + 0x14);
  iVar2 = *(int *)(in_ECX + 0x14);
  fVar4 = *pfVar1;
  fVar3 = pfVar1[1];
  if ((iVar2 == 0) || (iVar2 == 2)) {
    fVar4 = *pfVar1;
    fVar3 = pfVar1[1];
  }
  else if ((iVar2 == 1) || (iVar2 == 3)) {
    fVar4 = -fVar4;
    fVar3 = -fVar3;
  }
  else if (iVar2 == 4) {
    fVar4 = pfVar1[4];
    fVar3 = pfVar1[5];
  }
  else if (iVar2 == 5) {
    fVar4 = -pfVar1[4];
    fVar3 = -pfVar1[5];
  }
  fVar5 = (float10)FUN_0053cbe0(fVar4,fVar3,0,0);
  FUN_0053cb50((float)fVar5);
  return;
}

