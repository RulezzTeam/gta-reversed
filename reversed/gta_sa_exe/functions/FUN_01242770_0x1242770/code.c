/*
 * Decompiled function
 * Entry address: 0x1242770
 * Signature: undefined FUN_01242770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012428e0 @ 0x12428e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_01242860 @ 0x1242860 | (global)
 * CALLEE: FUN_012428a0 @ 0x12428a0 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * CALLEE: FUN_01291a10 @ 0x1291a10 | (global)
 * CALLEE: FUN_00e38e40 @ 0xe38e40 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 FUN_01242770(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_7c [52];
  undefined1 auStack_48 [52];
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &LAB_012e6630;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  cVar1 = FUN_012428e0();
  if (cVar1 == '\0') {
    uVar2 = FUN_01242860(auStack_48);
    iStack_8 = 0;
    uVar3 = FUN_012428a0(auStack_7c);
    iStack_8._0_1_ = 1;
    uVar2 = FUN_012431c0(uVar3,uVar3,uVar2);
    uVar2 = FUN_012431c0(uVar2);
    uStack_14 = FUN_01291a10(param_1,param_2,uVar2);
    iStack_8 = (uint)iStack_8._1_3_ << 8;
    FUN_00e38e40();
    iStack_8 = 0xffffffff;
    FUN_00e38e40();
  }
  else {
    (**(code **)*param_3)(s_70014A3F7B656013ED8CE139DD18883E_0154c960);
    uStack_14 = 0x8c8301be;
  }
  ExceptionList = pvStack_10;
  return uStack_14;
}

