/*
 * Decompiled function
 * Entry address: 0x145a47c
 * Signature: undefined FUN_0145a47c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x4418d04, 4) | (global)
 * CALLEE: _free @ 0x14680d2 | (global)
 * CALLEE: FUN_0145a54c @ 0x145a54c | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_0145a47c(void)

{
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_0041c77e;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = &DAT_0041ddec;
  uStack_8 = 0;
  if (in_ECX[0x28b] != 0) {
    (*(code *)0x4418d04)(in_ECX[0x28b]);
  }
  if (in_ECX[0x89] != 0) {
    _free((void *)in_ECX[0x89]);
  }
  FUN_0145a54c();
  uStack_8 = 0xffffffff;
  FUN_0145a54c();
  ExceptionList = pvStack_10;
  return;
}

