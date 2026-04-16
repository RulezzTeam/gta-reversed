/*
 * Decompiled function
 * Entry address: 0x411a80
 * Signature: undefined thunk_FUN_0156ff00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059be30 @ 0x59be30 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void thunk_FUN_0156ff00(void)

{
  undefined4 uVar1;
  undefined1 auStack_54 [68];
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008371b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar1 = FUN_0059be30(auStack_54);
  uStack_4 = 0;
  FUN_0059bbc0(uVar1);
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_10;
  return;
}

