/*
 * Decompiled function
 * Entry address: 0x12433a0
 * Signature: undefined FUN_012433a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01243c40 @ 0x1243c40 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_012433a0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  FUN_01243c40();
  *param_1 = uVar1;
  return param_1;
}

