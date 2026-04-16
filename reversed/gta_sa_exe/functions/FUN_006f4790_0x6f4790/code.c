/*
 * Decompiled function
 * Entry address: 0x6f4790
 * Signature: undefined FUN_006f4790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_006f4790(float param_1)

{
  float *in_ECX;
  
  in_ECX[4] = in_ECX[3];
  if (1.0 <= param_1) {
    in_ECX[3] = *in_ECX;
    if (-1 < *(char *)(in_ECX + 2)) {
      *(undefined1 *)((int)in_ECX + 0xb) = 1;
    }
  }
  else {
    in_ECX[3] = param_1 * *in_ECX;
    if (param_1 * *in_ECX == 0.0) {
      in_ECX[5] = 0.0;
      return;
    }
  }
  return;
}

