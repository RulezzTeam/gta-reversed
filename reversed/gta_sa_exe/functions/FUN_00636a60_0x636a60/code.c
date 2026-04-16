/*
 * Decompiled function
 * Entry address: 0x636a60
 * Signature: undefined FUN_00636a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_00636a60(void)

{
  undefined4 *puVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840e1b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x10);
  uStack_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0061a3b0();
    *puVar1 = &PTR_FUN_0086e18c;
    puVar1[3] = 0;
    ExceptionList = pvStack_c;
    return puVar1;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

