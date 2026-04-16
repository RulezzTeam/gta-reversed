/*
 * Decompiled function
 * Entry address: 0x658860
 * Signature: undefined FUN_00658860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00658860(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *(byte *)(in_ECX + 2) = *(byte *)(in_ECX + 2) & 0xfd | 1;
  *in_ECX = &PTR_FUN_0086f4c8;
  in_ECX[3] = param_1;
  in_ECX[4] = 0;
  return;
}

