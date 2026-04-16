/*
 * Decompiled function
 * Entry address: 0x404910
 * Signature: undefined FUN_00404910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_00404910(int param_1)

{
  int *in_ECX;
  
  if (*(char *)((param_1 >> 8) + in_ECX[1]) == (char)param_1) {
    return (param_1 >> 8) * 0x7c4 + *in_ECX;
  }
  return 0;
}

