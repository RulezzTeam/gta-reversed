/*
 * Decompiled function
 * Entry address: 0x682440
 * Signature: undefined FUN_00682440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0066b890 @ 0x66b890 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_0061a8b0 @ 0x61a8b0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_00682440(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846547;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x40);
  uStack_4 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00632bd0();
  }
  uStack_4 = 0xffffffff;
  if (*(char *)(in_ECX + 0x58) == '\0') {
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 3;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0066b890(*(undefined4 *)(in_ECX + 0x38),0x3f000000,0x3ca3d70a);
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar3);
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 4;
    if (iVar1 != 0) {
      uVar3 = FUN_0061a8b0(0x34,0x120,0x40800000,0);
      goto LAB_00682578;
    }
  }
  else {
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 1;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0066b890(*(undefined4 *)(in_ECX + 0x38),0x3f000000,0x3ca3d70a);
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar3);
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 2;
    if (iVar1 != 0) {
      uVar3 = FUN_0061a8b0(0x34,0x11f,0x40800000,0);
      goto LAB_00682578;
    }
  }
  uVar3 = 0;
LAB_00682578:
  uStack_4 = 0xffffffff;
  FUN_00632d10(uVar3);
  ExceptionList = pvStack_c;
  return uVar2;
}

