/*
 * Decompiled function
 * Entry address: 0x631d00
 * Signature: undefined FUN_00631d00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_00631d00(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00840598;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086e01c;
  uStack_4 = 0;
  if (in_ECX[3] != 0) {
    FUN_004cebe0(&LAB_004d1390,0);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

