/*
 * Decompiled function
 * Entry address: 0x50cde0
 * Signature: undefined FUN_0050cde0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050cde0(int param_1)

{
  int in_ECX;
  
  DAT_008a5b15 = *(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
                 *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                 *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44) <=
                 _DAT_008ccc88 * _DAT_008ccc88;
  if ((bool)DAT_008a5b15) {
    _DAT_008a5b18 = 0x3c23d70b;
  }
  else {
    _DAT_008a5b18 = 0x3f800000;
  }
  DAT_008a5b14 = 1;
  DAT_008a5b17 = DAT_008a5b15;
  if (*(int *)(param_1 + 0x4c8) != 0) {
    *(int *)(in_ECX + 0xc4c + *(int *)(in_ECX + 0xc48) * 4) = *(int *)(param_1 + 0x4c8);
    *(int *)(in_ECX + 0xc48) = *(int *)(in_ECX + 0xc48) + 1;
  }
  return;
}

