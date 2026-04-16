/*
 * Decompiled function
 * Entry address: 0x784a3a
 * Signature: undefined FUN_00784a3a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781eb6 @ 0x781eb6 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00784a3a(void)

{
  undefined4 *in_ECX;
  
  FUN_00781eb6(0x12);
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[10] = 0;
  *in_ECX = &PTR_FUN_0087b0e0;
  in_ECX[8] = 0xf0000;
  in_ECX[9] = &DAT_00e40000;
  return;
}

