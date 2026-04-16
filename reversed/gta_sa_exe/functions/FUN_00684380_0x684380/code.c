/*
 * Decompiled function
 * Entry address: 0x684380
 * Signature: undefined FUN_00684380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0066b890 @ 0x66b890 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_00682cb0 @ 0x682cb0 | (global)
 * CALLEE: FUN_005f65a0 @ 0x5f65a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined2 | undefined2
 */

undefined4 FUN_00684380(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846a0e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar3 = FUN_0061a5a0(0x40);
  uStack_4 = 0;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00632bd0();
  }
  uStack_4 = 0xffffffff;
  iVar3 = FUN_0061a5a0(0x28);
  uStack_4 = 1;
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0066b890(*(undefined4 *)(in_ECX + 0x38),0x3f000000,0x3a83126f);
  }
  uStack_4 = 0xffffffff;
  FUN_00632d10(uVar5);
  FUN_00821b40();
  uVar5 = FUN_00821b40();
  uVar6 = FUN_00821b40();
  if (*(char *)(in_ECX + 0x58) == '\0') {
    iVar3 = FUN_00600ee0(0x4b4);
    *(undefined1 *)(in_ECX + 0x74) = *(undefined1 *)(iVar3 + 0x74);
  }
  if (*(char *)(in_ECX + 0x74) == '\0') {
    if (*(char *)(in_ECX + 0x58) == '\0') {
      iVar3 = FUN_0061a5a0(0x20);
      uStack_4 = 8;
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_0062f310(uVar5,0,0,0x41000000);
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar5);
      iVar3 = FUN_0061a5a0(0x34);
      uStack_4 = 9;
      if (iVar3 != 0) {
        uVar5 = FUN_005f65a0(uVar6);
        goto LAB_006846a7;
      }
    }
    else {
      iVar3 = FUN_0061a5a0(0x34);
      uStack_4 = 6;
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_005f65a0(uVar5);
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar5);
      iVar3 = FUN_0061a5a0(0x20);
      uStack_4 = 7;
      if (iVar3 != 0) {
        uVar5 = FUN_0062f310(uVar6,0,0,0x41000000);
        goto LAB_006846a7;
      }
    }
    uVar5 = 0;
  }
  else {
    iVar3 = (int)*(char *)(in_ECX + 0x5b);
    uVar1 = *(undefined2 *)(&DAT_00b613f8 + iVar3 * -4);
    uVar2 = *(undefined2 *)(&DAT_00b613fa + iVar3 * -4);
    if (3 - iVar3 == (int)DAT_00b613e8) {
      *(undefined1 *)(in_ECX + 0x5b) = 0;
    }
    if (*(char *)(in_ECX + 0x58) == '\0') {
      iVar3 = FUN_0061a5a0(0x20);
      uStack_4 = 4;
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00682cb0(0,*(undefined4 *)(in_ECX + 0x38),(int)*(char *)(in_ECX + 0x5b),uVar2);
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar5);
      iVar3 = FUN_0061a5a0(0x20);
      uStack_4 = 5;
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00682cb0(1,*(undefined4 *)(in_ECX + 0x38),(int)*(char *)(in_ECX + 0x5b),uVar2);
      }
    }
    else {
      iVar3 = FUN_0061a5a0(0x20);
      uStack_4 = 2;
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00682cb0(1,*(undefined4 *)(in_ECX + 0x38),(int)*(char *)(in_ECX + 0x5b),uVar1);
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar5);
      iVar3 = FUN_0061a5a0(0x20);
      uStack_4 = 3;
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00682cb0(0,*(undefined4 *)(in_ECX + 0x38),(int)*(char *)(in_ECX + 0x5b),uVar1);
      }
    }
  }
LAB_006846a7:
  uStack_4 = 0xffffffff;
  FUN_00632d10(uVar5);
  ExceptionList = pvStack_c;
  return uVar4;
}

