/*
 * Decompiled function
 * Entry address: 0x61b2b0
 * Signature: undefined FUN_0061b2b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0061b2b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  in_ECX[3] = param_1;
  *(byte *)(in_ECX + 5) = *(byte *)(in_ECX + 5) & 0xf8;
  *in_ECX = &PTR_FUN_0086d5dc;
  in_ECX[4] = param_2;
  return;
}

