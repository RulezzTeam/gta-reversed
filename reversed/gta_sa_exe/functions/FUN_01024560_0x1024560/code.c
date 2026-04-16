/*
 * Decompiled function
 * Entry address: 0x1024560
 * Signature: undefined FUN_01024560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3ad80 @ 0xe3ad80 | (global)
 * CALLEE: FUN_010245e0 @ 0x10245e0 | (global)
 * CALLEE: FUN_01024260 @ 0x1024260 | (global)
 * CALLEE: FUN_00e3b520 @ 0xe3b520 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

undefined1 FUN_01024560(void)

{
  undefined1 auStack_294 [620];
  undefined4 uStack_28;
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined1 *puStack_18;
  undefined1 uStack_11;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_012c0f48;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  uStack_28 = 0x102458d;
  ExceptionList = &pvStack_10;
  uStack_28 = FUN_00e3ad80();
  puStack_18 = auStack_294;
  uStack_20 = FUN_010245e0(&stack0x00000004);
  uStack_21 = FUN_01024260();
  uStack_8 = 0xffffffff;
  uStack_28 = 0x10245c5;
  uStack_11 = uStack_21;
  FUN_00e3b520();
  ExceptionList = pvStack_10;
  return uStack_11;
}

