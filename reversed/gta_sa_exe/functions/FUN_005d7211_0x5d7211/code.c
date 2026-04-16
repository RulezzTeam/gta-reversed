/*
 * Decompiled function
 * Entry address: 0x5d7211
 * Signature: undefined FUN_005d7211(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d6850 @ 0x5d6850 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_005d7211(undefined4 param_1,int param_2)

{
  float fVar1;
  int in_EAX;
  uint in_ECX;
  
  if (((in_EAX == *(int *)(in_ECX + 0x6c)) &&
      ((fVar1 = ABS(*(float *)(*(int *)(in_ECX + 0x18) + 8 + DAT_008d12bc) - DAT_008d12c0),
       0.01 < fVar1 || (param_2 != 0)))) &&
     (((in_ECX / 0x70 & 0xf) == DAT_00c02c14 ||
      (((DAT_00c02c18 != 0 || (param_2 != 0)) || (0.3 < fVar1)))))) {
    FUN_005d6850();
    return;
  }
  return;
}

