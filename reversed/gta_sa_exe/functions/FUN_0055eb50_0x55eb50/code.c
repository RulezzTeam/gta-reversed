/*
 * Decompiled function
 * Entry address: 0x55eb50
 * Signature: undefined FUN_0055eb50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

float10 FUN_0055eb50(int param_1)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + ((*(uint *)(in_ECX + 0x94 +
                                                 (uint)*(byte *)(param_1 + 0x20) * 0xc) & 7) +
                                      (*(uint *)(in_ECX + 0x94 +
                                                (uint)*(byte *)(param_1 + 0x23) * 0xc) & 7) * 6) * 4
                            );
}

