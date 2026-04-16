/*
 * Decompiled function
 * Entry address: 0x50d090
 * Signature: undefined FUN_0050d090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_0050d090(int param_1,int param_2,int param_3,char param_4)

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
  else {
    fVar1 = -0.35;
  }
  if (param_4 == '\0') {
    *(float *)(in_ECX + 0xc58) =
         DAT_00b7cb5c * 0.13 * (fVar1 - *(float *)(in_ECX + 0xc58)) + *(float *)(in_ECX + 0xc58);
  }
  if (param_2 != 0) {
    *(float *)(param_2 + 8) = *(float *)(in_ECX + 0xc58) + *(float *)(param_2 + 8);
  }
  if (param_3 != 0) {
    *(float *)(param_3 + 8) = *(float *)(in_ECX + 0xc58) + *(float *)(param_3 + 8);
  }
  return;
}

