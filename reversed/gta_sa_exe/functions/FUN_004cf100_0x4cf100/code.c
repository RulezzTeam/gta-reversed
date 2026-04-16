/*
 * Decompiled function
 * Entry address: 0x4cf100
 * Signature: undefined FUN_004cf100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f4f0 @ 0x72f4f0 | (global)
 * TYPE: int * | int
 */

void FUN_004cf100(void)

{
  int *in_ECX;
  
  if ((int *)in_ECX[1] != (int *)0x0) {
    *(int *)in_ECX[1] = *in_ECX;
  }
  if (*in_ECX != 0) {
    *(int *)(*in_ECX + 4) = in_ECX[1];
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (in_ECX[4] != 0) {
    FUN_0072f4f0(in_ECX[4]);
  }
  return;
}

