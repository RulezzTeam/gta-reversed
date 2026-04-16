/*
 * Decompiled function
 * Entry address: 0x50cef0
 * Signature: undefined FUN_0050cef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050cef0(int param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc54) = 0;
  *(undefined4 *)(in_ECX + 0xc58) = 0;
  if (param_1 != 0) {
    iVar2 = FUN_006010a0(1);
    if (((iVar2 != 0) && ((*(uint *)(param_1 + 0x46c) & 0x4000000) != 0)) &&
       (*(char *)(iVar2 + 0x19) == '\0')) {
      if (*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
          *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
          *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44) <= 1.0000001e-06) {
        fVar1 = _DAT_008ccb94 - 1.0;
      }
      else {
        fVar1 = _DAT_008ccb98 - 0.5;
      }
      *(float *)(in_ECX + 0xc54) = fVar1;
      *(undefined4 *)(in_ECX + 0xc58) = 0xbeb33333;
    }
  }
  return;
}

