/*
 * Decompiled function
 * Entry address: 0x12a91b0
 * Signature: undefined FUN_012a91b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a91e0 @ 0x12a91e0 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_012a91b0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  FUN_012a91e0();
  *param_1 = uVar1;
  return param_1;
}

