/*
 * Decompiled function
 * Entry address: 0x6355e0
 * Signature: undefined FUN_006355e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_006355e0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008409f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086e544;
  uStack_4 = 0;
  if (in_ECX[8] != 0) {
    FUN_00571a00(in_ECX + 8);
  }
  uStack_4 = 0xffffffff;
  *in_ECX = &PTR_FUN_0086dd2c;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

