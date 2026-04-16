/*
 * Decompiled function
 * Entry address: 0x661030
 * Signature: undefined FUN_00661030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00661030(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008447b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086faf4;
  uStack_4 = 0;
  if (in_ECX[2] != 0) {
    FUN_00571a00(in_ECX + 2);
  }
  if (in_ECX[5] != 0) {
    FUN_004cebc0(&LAB_004d1390,0);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

