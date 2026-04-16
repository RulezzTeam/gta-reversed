/*
 * Decompiled function
 * Entry address: 0x45af48
 * Signature: undefined FUN_0045af48(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_0045af48(float param_1)

{
  float *in_EAX;
  int in_ECX;
  
  do {
    in_ECX = in_ECX + -1;
    in_EAX[-2] = param_1 * in_EAX[-2];
    in_EAX[-1] = param_1 * in_EAX[-1];
    *in_EAX = param_1 * *in_EAX;
    in_EAX = in_EAX + 4;
  } while (in_ECX != 0);
  return;
}

