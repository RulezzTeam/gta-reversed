/*
 * Decompiled function
 * Entry address: 0x50cfa0
 * Signature: undefined FUN_0050cfa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050cfa0(int param_1,int param_2,int param_3,char param_4)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  
  FUN_006010a0(1);
  iVar2 = FUN_006010a0(1);
  if (((iVar2 == 0) || ((*(uint *)(param_1 + 0x46c) & 0x4000000) == 0)) ||
     (*(char *)(iVar2 + 0x19) != '\0')) {
    fVar1 = 0.0;
  }
  else if (*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
           *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
           *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44) <= 1.0000001e-06) {
    fVar1 = _DAT_008ccb94 - 1.0;
  }
  else {
    fVar1 = _DAT_008ccb98 - 0.5;
  }
  if (param_4 == '\0') {
    *(float *)(in_ECX + 0xc54) =
         DAT_00b7cb5c * 0.1 * (fVar1 - *(float *)(in_ECX + 0xc54)) + *(float *)(in_ECX + 0xc54);
  }
  if (param_2 != 0) {
    *(float *)(param_2 + 8) = *(float *)(in_ECX + 0xc54) + *(float *)(param_2 + 8);
  }
  if (param_3 != 0) {
    *(float *)(param_3 + 8) = *(float *)(in_ECX + 0xc54) + *(float *)(param_3 + 8);
  }
  return;
}

