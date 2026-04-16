/*
 * Decompiled function
 * Entry address: 0x10887d0
 * Signature: undefined FUN_010887d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01088080 @ 0x1088080 | (global)
 * CALLEE: FUN_01088030 @ 0x1088030 | (global)
 * CALLEE: FUN_01153e60 @ 0x1153e60 | (global)
 * CALLEE: FUN_00d42400 @ 0xd42400 | (global)
 * CALLEE: FUN_00d42660 @ 0xd42660 | (global)
 * CALLEE: FUN_00d582d0 @ 0xd582d0 | (global)
 * CALLEE: FUN_00d42820 @ 0xd42820 | (global)
 * CALLEE: FUN_01089030 @ 0x1089030 | (global)
 * CALLEE: FUN_01088090 @ 0x1088090 | (global)
 * CALLEE: FUN_01088ee0 @ 0x1088ee0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_010887d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2824 [5124];
  undefined1 auStack_1420 [5124];
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1606;
  pvStack_10 = ExceptionList;
  uStack_14 = 0x10887f2;
  ExceptionList = &pvStack_10;
  iVar1 = FUN_01088080();
  if (iVar1 == 0) {
    iVar1 = FUN_01088090();
    if (iVar1 == 0) {
      ExceptionList = pvStack_10;
      return 0;
    }
    iVar1 = FUN_01088ee0(param_1);
    if (iVar1 != 0) {
      ExceptionList = pvStack_10;
      return 0;
    }
  }
  else {
    if (DAT_014838cc != 0) {
      uVar2 = FUN_01088030(param_1,0,&iStack_18);
      iStack_1c = FUN_01153e60(uVar2);
      if (iStack_1c != 0) {
        uVar2 = FUN_00d42400(auStack_2824,s_7001CB36E225DA6467847024674C7820_0153e4a0,iStack_1c,
                             iStack_18,uStack_14);
        uStack_8 = 1;
        uVar2 = FUN_00d42660(uVar2);
        FUN_00d582d0(uVar2);
        uStack_8 = 0xffffffff;
        FUN_00d42820();
        ExceptionList = pvStack_10;
        return 0;
      }
      if (iStack_18 == 0) {
        ExceptionList = pvStack_10;
        return 1;
      }
      FUN_00d42400(auStack_1420,s_7001CB36E225DA6467847024674C7820_0153e3e8,0,iStack_18,uStack_14);
      uStack_8 = 0;
      uVar2 = FUN_00d42660();
      FUN_00d582d0(uVar2);
      uStack_8 = 0xffffffff;
      FUN_00d42820();
      ExceptionList = pvStack_10;
      return 0;
    }
    uVar2 = FUN_01088030(param_1,0,&iStack_18);
    uVar2 = FUN_01088030(uVar2);
    iVar1 = FUN_01089030(uVar2);
    if (iVar1 == 0) {
      ExceptionList = pvStack_10;
      return 0;
    }
  }
  ExceptionList = pvStack_10;
  return 1;
}

