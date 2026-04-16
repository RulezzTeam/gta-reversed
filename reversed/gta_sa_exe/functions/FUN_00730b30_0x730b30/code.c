/*
 * Decompiled function
 * Entry address: 0x730b30
 * Signature: undefined FUN_00730b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007304b0 @ 0x7304b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_00730b30(undefined4 param_1)

{
  int *in_ECX;
  
  if (*in_ECX <= in_ECX[1]) {
    do {
      FUN_007304b0(*in_ECX << 1);
    } while (*in_ECX <= in_ECX[1]);
  }
  *(undefined4 *)(in_ECX[2] + in_ECX[1] * 4) = param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}

