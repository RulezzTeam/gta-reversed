/*
 * Decompiled function
 * Entry address: 0x68ba70
 * Signature: undefined FUN_0068ba70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0068ba70(void)

{
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  *(byte *)(in_ECX + 3) = *(byte *)(in_ECX + 3) & 0xfc | 4;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *in_ECX = &PTR_FUN_008709d4;
  return;
}

