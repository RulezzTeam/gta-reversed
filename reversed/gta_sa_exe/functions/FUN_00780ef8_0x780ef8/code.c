/*
 * Decompiled function
 * Entry address: 0x780ef8
 * Signature: undefined FUN_00780ef8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00780e74 @ 0x780e74 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_00780ef8(void)

{
  undefined4 *extraout_ECX;
  
  FUN_00780e74();
  extraout_ECX[4] = 0;
  extraout_ECX[5] = 0;
  *extraout_ECX = &PTR_FUN_0087adf8;
  return extraout_ECX;
}

