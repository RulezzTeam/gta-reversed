/*
 * Decompiled function
 * Entry address: 0x673d00
 * Signature: undefined FUN_00673d00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00460c80 @ 0x460c80 | (global)
 * CALLEE: thunk_FUN_00406a25 @ 0x658770 | (global)
 * CALLEE: thunk_FUN_0156f300 @ 0x48e610 | (global)
 * CALLEE: FUN_00672690 @ 0x672690 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_0156b180 @ 0x48e4f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 FUN_00673d00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008459a7;
  pvStack_c = ExceptionList;
  switch(*(undefined4 *)(param_1 + 0x598)) {
  case 6:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x50);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00407180(0,8);
      uVar2 = FUN_00460c80(4,uVar2);
      ExceptionList = pvStack_c;
      return uVar2;
    }
    break;
  default:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x38);
    uStack_4 = 4;
    if (iVar1 != 0) {
      _rand();
      uVar4 = 1;
      uVar2 = FUN_00821b40(1);
      uVar2 = thunk_FUN_0156b180(4,uVar2,uVar4);
      ExceptionList = pvStack_c;
      return uVar2;
    }
    break;
  case 0x12:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 1;
    if (iVar1 != 0) {
      pvVar3 = (void *)0x1;
      uVar2 = FUN_00407180(0,8);
      uVar2 = thunk_FUN_00406a25(4,uVar2);
      ExceptionList = pvVar3;
      return uVar2;
    }
    break;
  case 0x14:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x38);
    uStack_4 = 2;
    if (iVar1 != 0) {
      uVar4 = 1;
      uVar2 = FUN_00407180(0,8,1);
      uVar2 = thunk_FUN_0156f300(4,uVar2,uVar4);
      ExceptionList = pvStack_c;
      return uVar2;
    }
    break;
  case 0x16:
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x3c);
    uStack_4 = 3;
    if (iVar1 != 0) {
      uVar4 = 1;
      uVar2 = FUN_00407180(0,8,1);
      uVar2 = FUN_00672690(4,uVar2,uVar4);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

