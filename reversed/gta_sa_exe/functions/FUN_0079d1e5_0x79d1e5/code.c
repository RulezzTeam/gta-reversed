/*
 * Decompiled function
 * Entry address: 0x79d1e5
 * Signature: undefined FUN_0079d1e5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ad0af @ 0x7ad0af | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0079d1e5(void)

{
  undefined4 *in_ECX;
  
  FUN_007ad0af();
  in_ECX[0x7e] = 0xffffffff;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x81] = 0;
  *in_ECX = &PTR_FUN_00880780;
  return;
}

