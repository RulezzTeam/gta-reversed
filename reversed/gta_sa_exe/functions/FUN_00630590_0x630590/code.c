/*
 * Decompiled function
 * Entry address: 0x630590
 * Signature: undefined FUN_00630590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

void FUN_00630590(undefined4 param_1,byte param_2)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_0086dea4;
  *(byte *)(in_ECX + 3) = (param_2 & 1) << 1 | *(byte *)(in_ECX + 3) & 0xf9 | 1;
  return;
}

