/*
 * Decompiled function
 * Entry address: 0x5a1f60
 * Signature: undefined FUN_005a1f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a1c20 @ 0x5a1c20 | (global)
 * CALLEE: FUN_00542260 @ 0x542260 | (global)
 * CALLEE: FUN_00533700 @ 0x533700 | (global)
 * CALLEE: FUN_0059f840 @ 0x59f840 | (global)
 * CALLEE: FUN_005a1840 @ 0x5a1840 | (global)
 * CALLEE: FUN_006e40e0 @ 0x6e40e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_005a1f60(undefined4 param_1)

{
  undefined4 *puVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d326;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined1 *)(DAT_00b7449c + 0x11) = 1;
  puVar1 = (undefined4 *)FUN_005a1c20();
  uStack_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00542260();
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    *puVar1 = &PTR_FUN_00866f60;
    puVar1[0x5c] = 0;
    FUN_00533700(param_1);
    FUN_0059f840();
  }
  uStack_4 = 0xffffffff;
  *(undefined1 *)(DAT_00b7449c + 0x11) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_005a1840(5);
    FUN_006e40e0(5);
    puVar1 = (undefined4 *)FUN_005a1c20();
    uStack_4 = 2;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00542260();
      uStack_4 = CONCAT31(uStack_4._1_3_,3);
      *puVar1 = &PTR_FUN_00866f60;
      puVar1[0x5c] = 0;
      FUN_00533700(param_1);
      FUN_0059f840();
      ExceptionList = pvStack_c;
      return puVar1;
    }
    puVar1 = (undefined4 *)0x0;
  }
  ExceptionList = pvStack_c;
  return puVar1;
}

