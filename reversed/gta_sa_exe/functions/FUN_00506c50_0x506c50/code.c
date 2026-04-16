/*
 * Decompiled function
 * Entry address: 0x506c50
 * Signature: undefined FUN_00506c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00506c50(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c5a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_LAB_00862e5c;
  uStack_4 = 0;
  if ((undefined4 *)in_ECX[0x28] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x28])(1);
  }
  uStack_4 = 0xffffffff;
  *in_ECX = &PTR_LAB_00859988;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

