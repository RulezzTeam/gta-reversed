/*
 * Decompiled function
 * Entry address: 0x7859fe
 * Signature: undefined FUN_007859fe(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00784b73 @ 0x784b73 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_007859fe(void)

{
  undefined4 *in_ECX;
  
  FUN_00784b73();
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x13] = 0xffffffff;
  in_ECX[0x14] = 0xffffffff;
  in_ECX[0x15] = 0xffffffff;
  in_ECX[0x16] = 0xffffffff;
  in_ECX[0x17] = 0xffffffff;
  in_ECX[0x18] = 0xffffffff;
  in_ECX[0x19] = 0xffffffff;
  *in_ECX = &PTR_FUN_0087b100;
  return;
}

