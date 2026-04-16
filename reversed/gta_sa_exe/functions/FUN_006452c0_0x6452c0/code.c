/*
 * Decompiled function
 * Entry address: 0x6452c0
 * Signature: undefined FUN_006452c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006432a0 @ 0x6432a0 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 */

bool FUN_006452c0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int in_ECX;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar6 = (float *)(param_1 + 4);
  }
  else {
    pfVar6 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fVar2 = *pfVar6 - *(float *)(in_ECX + 0x24);
  fVar3 = pfVar6[1] - *(float *)(in_ECX + 0x28);
  fVar4 = pfVar6[2] - *(float *)(in_ECX + 0x2c);
  if (36.0 < fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4) {
    return false;
  }
  iVar1 = *(int *)(param_1 + 0x47c);
  cVar5 = FUN_006432a0(param_1,iVar1 + 0x130,0x10);
  if (cVar5 != '\0') {
    return true;
  }
  cVar5 = FUN_006432a0(param_1,iVar1 + 0xe0,0x10);
  return cVar5 != '\0';
}

