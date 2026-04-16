/*
 * Decompiled function
 * Entry address: 0x6560e6
 * Signature: undefined FUN_006560e6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00652ee0 @ 0x652ee0 | (global)
 * CALLEE: FUN_006786c0 @ 0x6786c0 | (global)
 * CALLEE: thunk_FUN_0156ae30 @ 0x463540 | (global)
 * CALLEE: FUN_006532d0 @ 0x6532d0 | (global)
 * CALLEE: FUN_00653ea0 @ 0x653ea0 | (global)
 * CALLEE: FUN_00653c10 @ 0x653c10 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_006560e6(int param_1)

{
  void *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *unaff_EDI;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008439e2;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x1f7) {
    if (param_1 == 0x1f6) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x1c);
      uStack_4 = 2;
      if (iVar1 != 0) {
        uVar2 = FUN_006532d0(*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x1c);
        ExceptionList = unaff_EDI;
        return uVar2;
      }
    }
    else if (param_1 == 200) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(8);
      uStack_4 = 5;
      if (iVar1 != 0) {
        uVar2 = thunk_FUN_0156ae30();
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0xd0) {
      switch(*(undefined4 *)(in_ECX + 0x14)) {
      case 0:
        uVar2 = 0x1a;
        break;
      case 1:
        uVar2 = 0x19;
        break;
      case 2:
        uVar2 = 0x18;
        break;
      case 3:
        uVar2 = 0x1b;
        break;
      default:
        uVar2 = 0xd0;
      }
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x18);
      uStack_4 = 4;
      if (iVar1 != 0) {
        uVar2 = FUN_006786c0(uVar2,0,*(undefined4 *)(in_ECX + 0x18));
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x19e) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 3;
      if (iVar1 != 0) {
        uVar2 = FUN_00652ee0();
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  else if (param_1 == 0x1fa) {
    iVar1 = FUN_0061a5a0(0x10);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00653c10(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else if (param_1 == 0x1fb) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x14);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_00653ea0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

