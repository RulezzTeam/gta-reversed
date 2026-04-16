/*
 * Decompiled function
 * Entry address: 0x61a6c0
 * Signature: undefined FUN_0061a6c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void FUN_0061a6c0(byte param_1)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *(byte *)(in_ECX + 3) = (param_1 & 1) << 2 | *(byte *)(in_ECX + 3) & 0xf8;
  *in_ECX = &PTR_FUN_0086d504;
  in_ECX[2] = 0;
  return;
}

