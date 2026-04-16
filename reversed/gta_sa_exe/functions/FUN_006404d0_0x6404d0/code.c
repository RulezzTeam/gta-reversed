/*
 * Decompiled function
 * Entry address: 0x6404d0
 * Signature: undefined FUN_006404d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0063dfa0 @ 0x63dfa0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

void FUN_006404d0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00841ed8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086eb6c;
  uStack_4 = 0;
  if (in_ECX[0x14] != 0) {
    FUN_00571a00(in_ECX + 0x14);
  }
  uStack_4 = 0xffffffff;
  FUN_0063dfa0();
  ExceptionList = pvStack_c;
  return;
}

