/*
 * Decompiled function
 * Entry address: 0x60854a
 * Signature: undefined FUN_0060854a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_0060854a(void)

{
  int *in_ECX;
  
  while (((in_ECX[-1] != 0 || (*in_ECX != 0)) || (in_ECX[1] != 0))) {
    in_ECX = in_ECX + 5;
    if (0xc0bbef < (int)in_ECX) {
      return;
    }
  }
  return;
}

