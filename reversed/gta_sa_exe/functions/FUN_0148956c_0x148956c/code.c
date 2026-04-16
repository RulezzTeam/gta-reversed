/*
 * Decompiled function
 * Entry address: 0x148956c
 * Signature: undefined FUN_0148956c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x148eb48 | (global)
 * TYPE: int | int
 */

void FUN_0148956c(void)

{
  int *in_ECX;
  int iStack_8;
  
  if (*in_ECX != 0) {
    for (iStack_8 = 0; iStack_8 < in_ECX[2]; iStack_8 = iStack_8 + 1) {
    }
    _free((void *)*in_ECX);
    *in_ECX = 0;
  }
  if (in_ECX[1] != 0) {
    _free((void *)in_ECX[1]);
    in_ECX[1] = 0;
  }
  in_ECX[2] = 0;
  return;
}

