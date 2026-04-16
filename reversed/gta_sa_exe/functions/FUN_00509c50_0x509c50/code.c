/*
 * Decompiled function
 * Entry address: 0x509c50
 * Signature: undefined FUN_00509c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00509c50(void)

{
  int in_ECX;
  
  if (3.1415927 < *(float *)(in_ECX + 0xbc)) {
    *(float *)(in_ECX + 0xbc) = *(float *)(in_ECX + 0xbc) - 6.2831855;
    return;
  }
  if (*(float *)(in_ECX + 0xbc) < -3.1415927) {
    *(float *)(in_ECX + 0xbc) = *(float *)(in_ECX + 0xbc) + 6.2831855;
  }
  return;
}

