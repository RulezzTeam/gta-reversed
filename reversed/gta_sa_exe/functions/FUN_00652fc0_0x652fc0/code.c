/*
 * Decompiled function
 * Entry address: 0x652fc0
 * Signature: undefined FUN_00652fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a900 @ 0x61a900 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_00652fc0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084333b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x20);
  uStack_4 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0061a900(0,0x26,0x40800000,0x19b,"HitWall",0);
    *puVar1 = &PTR_FUN_0086f1a0;
    puVar2 = puVar1;
  }
  ExceptionList = pvStack_c;
  return puVar2;
}

