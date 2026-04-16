/*
 * Decompiled function
 * Entry address: 0x61b2f0
 * Signature: undefined FUN_0061b2f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_0061ae50 @ 0x61ae50 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0061b2f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f1fc;
  pvStack_c = ExceptionList;
  if (param_1 == 0xcb) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0062f310(0,1,0,0x41000000);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else if (param_1 == 0x1a9) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x40);
    uStack_4 = 1;
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00632bd0();
    }
    uStack_4 = 0xffffffff;
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 2;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar6 = 0x41000000;
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = FUN_00407180(0,0x5dc,0,0,0x41000000);
      uVar3 = FUN_0062f310(uVar3,uVar4,uVar5,uVar6);
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar3);
    iVar1 = FUN_0061a5a0(0x24);
    uStack_4 = 3;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0061ae50(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                           (char)(*(char *)(in_ECX + 0x14) << 4) >> 7,0);
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar3);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

