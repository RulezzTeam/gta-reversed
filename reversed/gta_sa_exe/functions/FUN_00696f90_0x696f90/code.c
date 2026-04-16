/*
 * Decompiled function
 * Entry address: 0x696f90
 * Signature: undefined FUN_00696f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * CALLEE: FUN_0061a8b0 @ 0x61a8b0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * CALLEE: FUN_00660a30 @ 0x660a30 | (global)
 * CALLEE: FUN_00696ee0 @ 0x696ee0 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_00696f90(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847952;
  pvStack_c = ExceptionList;
  if (param_1 < 0x387) {
    if (param_1 == 0x386) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x18);
      uStack_4 = 3;
      if (iVar1 != 0) {
        uVar2 = FUN_00667e20(*(undefined4 *)(in_ECX + 0x28),0x3f000000,0x3e4ccccd);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else {
      if (param_1 == 0xcb) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x20);
        uStack_4 = 0;
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_0062f310(1000,0,0,0x41000000);
        }
        uStack_4 = 0xffffffff;
        FUN_00618970("TaskInvDeadPed",param_2,*(undefined4 *)(in_ECX + 0xc),1000,5,0,0,0x3e800000,
                     500,3,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
      if (param_1 == 400) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x20);
        uStack_4 = 4;
        if (iVar1 != 0) {
          uVar2 = FUN_0061a8b0(*(undefined4 *)(param_2 + 0x4d4),4,0x40800000,0);
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
      else {
        if (param_1 != 900) {
          return 0;
        }
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x30);
        uStack_4 = 5;
        if (iVar1 != 0) {
          uVar2 = FUN_00667cd0(4,in_ECX + 0x2c,0x3f000000,0,0);
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
    }
  }
  else if (param_1 == 0x387) {
    ExceptionList = &pvStack_c;
    FUN_00696ee0(param_2,in_ECX + 0x1c);
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_00668120(6,in_ECX + 0x1c,0x3f000000,0x40000000,0,0);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else {
    if (param_1 != 0x4ba) {
      if (param_1 != 0x516) {
        return 0;
      }
      return 0;
    }
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x18);
    uStack_4 = 2;
    if (iVar1 != 0) {
      uVar2 = FUN_00660a30(*(undefined4 *)(in_ECX + 0xc),0xffffffff,0);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

