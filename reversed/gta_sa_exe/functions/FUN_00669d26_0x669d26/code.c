/*
 * Decompiled function
 * Entry address: 0x669d26
 * Signature: undefined FUN_00669d26(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00669d26(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083f0e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086d4cc;
  uStack_4 = 0;
  if ((undefined4 *)in_ECX[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[2])(1);
  }
  in_ECX[2] = 0;
  *in_ECX = &PTR_LAB_0086d48c;
  ExceptionList = pvStack_c;
  return;
}

