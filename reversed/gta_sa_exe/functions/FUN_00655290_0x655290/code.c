/*
 * Decompiled function
 * Entry address: 0x655290
 * Signature: undefined FUN_00655290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00655140 @ 0x655140 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00655290(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084374b;
  pvStack_c = ExceptionList;
  if (param_1 == 0xcb) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x20);
    uStack_4 = 0;
    if (iVar2 != 0) {
      uVar1 = FUN_0062f310(500,0,0,0x41000000);
      ExceptionList = pvStack_c;
      return uVar1;
    }
  }
  else if (param_1 == 0x389) {
    ExceptionList = &pvStack_c;
    uVar1 = FUN_00655140(param_2);
    ExceptionList = pvStack_c;
    return uVar1;
  }
  ExceptionList = pvStack_c;
  return 0;
}

