/*
 * Decompiled function
 * Entry address: 0x65dff0
 * Signature: undefined FUN_0065dff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f6a50 @ 0x5f6a50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0066b890 @ 0x66b890 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_0066f5c0 @ 0x66f5c0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0065dff0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  void *unaff_EBX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844391;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_005f6a50();
  if ((*(int **)(in_ECX + 8) != (int *)0x0) &&
     ((iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar2 == 0xcb ||
      (iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar2 == 0x1aa)))) {
    _rand();
    uVar3 = FUN_00821b40();
    iVar2 = FUN_005f69b0(uVar3);
    if (iVar2 != 0) {
      iVar1 = FUN_0061a5a0(0x28);
      uStack_4 = 0;
      if (iVar1 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      uVar3 = FUN_0066b890(iVar2,0x3f000000,0x3e4ccccd);
      ExceptionList = unaff_EBX;
      return uVar3;
    }
  }
  _rand();
  iVar2 = FUN_00821b40();
  if ((iVar1 < 3) || (0x5f < iVar2)) {
    _rand();
    iVar1 = FUN_00821b40();
    *(undefined4 *)(in_ECX + 0x10) = DAT_00b7cb84;
    *(int *)(in_ECX + 0x14) = 15000 - iVar1;
    *(undefined1 *)(in_ECX + 0x18) = 1;
    iVar1 = FUN_0061a5a0(0x38);
    uStack_4 = 1;
    if (iVar1 != 0) {
      _rand();
      uVar6 = 0x3d4ccccd;
      uVar5 = 1;
      uVar4 = 5000;
      uVar3 = FUN_00821b40(5000,1,0x3d4ccccd);
      uVar3 = FUN_0066f5c0(4,uVar3,uVar4,uVar5,uVar6);
      ExceptionList = pvStack_c;
      return uVar3;
    }
  }
  else {
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 2;
    if (iVar1 != 0) {
      uVar3 = FUN_0062f310(5000,0,0,0x41000000);
      ExceptionList = pvStack_c;
      return uVar3;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

