/*
 * Decompiled function
 * Entry address: 0x4c62f0
 * Signature: undefined FUN_004c62f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040f700 @ 0x40f700 | (global)
 * CALLEE: thunk_FUN_01570190 @ 0x40fc40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004c62f0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083bc28;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0085bdc0;
  iVar1 = in_ECX[0xd];
  uStack_4 = 0;
  if (iVar1 != 0) {
    FUN_0040f700();
    thunk_FUN_01570190(iVar1);
  }
  *in_ECX = &PTR_LAB_0085bb9c;
  ExceptionList = pvStack_c;
  return;
}

