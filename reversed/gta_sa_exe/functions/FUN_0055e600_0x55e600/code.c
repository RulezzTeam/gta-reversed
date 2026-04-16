/*
 * Decompiled function
 * Entry address: 0x55e600
 * Signature: undefined FUN_0055e600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

float10 FUN_0055e600(int param_1)

{
  int in_ECX;
  
  return (float10)(int)*(char *)(in_ECX + 0x91 + param_1 * 0xc) * (float10)0.01 *
         (float10)DAT_00c81308 + (float10)1.0;
}

