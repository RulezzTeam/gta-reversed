/*
 * Decompiled function
 * Entry address: 0x64f600
 * Signature: undefined FUN_0064f600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ad250 @ 0x4ad250 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ad330 @ 0x4ad330 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_0064f600(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_2c [32];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843218;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004ad250(param_1,param_2,1);
  uStack_4 = 0;
  FUN_004ab420(auStack_2c,0);
  uStack_4 = 0xffffffff;
  FUN_004ad330();
  ExceptionList = pvStack_c;
  return;
}

