/*
 * Decompiled function
 * Entry address: 0x638040
 * Signature: undefined FUN_00638040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062ed10 @ 0x62ed10 | (global)
 * CALLEE: FUN_0062edc0 @ 0x62edc0 | (global)
 * CALLEE: FUN_00637250 @ 0x637250 | (global)
 * CALLEE: FUN_0062ec60 @ 0x62ec60 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_00638040(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008410dc;
  pvStack_c = ExceptionList;
  switch(*(undefined4 *)(in_ECX + 0xc)) {
  case 0:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 2;
    if (iVar1 != 0) {
      uVar2 = FUN_00637250(iVar1);
      ExceptionList = pvStack_c;
      return uVar2;
    }
    break;
  case 1:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0062ed10(iVar1);
      ExceptionList = pvStack_c;
      return uVar2;
    }
    break;
  case 2:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 3;
    if (iVar1 != 0) {
      uVar2 = FUN_0062ec60(iVar1);
      ExceptionList = pvStack_c;
      return uVar2;
    }
    break;
  case 3:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_0062edc0(iVar1);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

