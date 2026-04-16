/*
 * Decompiled function
 * Entry address: 0x5f13a0
 * Signature: undefined FUN_005f13a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_005f13a0(int param_1)

{
  int *piVar1;
  int *in_ECX;
  
  if (param_1 < *in_ECX + -1) {
    piVar1 = in_ECX + param_1 * 3 + 1;
    do {
      *piVar1 = piVar1[3];
      piVar1[1] = piVar1[4];
      piVar1[2] = piVar1[5];
      param_1 = param_1 + 1;
      piVar1 = piVar1 + 3;
    } while (param_1 < *in_ECX + -1);
  }
  *in_ECX = *in_ECX + -1;
  return;
}

