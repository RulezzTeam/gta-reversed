/*
 * Decompiled function
 * Entry address: 0x6962a6
 * Signature: undefined FUN_006962a6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: FUN_00640340 @ 0x640340 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_00661dc0 @ 0x661dc0 | (global)
 * CALLEE: FUN_005f6a50 @ 0x5f6a50 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: float10 | float10
 */

int FUN_006962a6(int param_1,int param_2)

{
  void *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847848;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (0x2c5 < param_1) {
    if (param_1 == 0x386) {
      uVar2 = FUN_005f6a50();
      uVar2 = FUN_00407180(0,uVar2);
      iVar1 = FUN_005f69b0(uVar2);
      if (iVar1 == param_2) {
        iVar1 = FUN_005f69a0();
      }
      if ((iVar1 == 0) || (iVar3 = FUN_00407180(0,0x32), iVar3 != 0x14)) {
        iVar1 = FUN_0061a5a0(0x18);
        uStack_4 = 4;
        if (iVar1 != 0) {
          iVar1 = FUN_00667e20(*(undefined4 *)(param_2 + 0x558),0x3f000000,0x3e4ccccd);
          ExceptionList = pvStack_c;
          return iVar1;
        }
      }
      else {
        if (*(int *)(iVar1 + 0x14) == 0) {
          puVar4 = (undefined4 *)(iVar1 + 4);
        }
        else {
          puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
        }
        uStack_24 = *puVar4;
        uStack_20 = puVar4[1];
        uStack_1c = puVar4[2];
        if (*(int *)(param_2 + 0x14) == 0) {
          param_2 = param_2 + 4;
        }
        else {
          param_2 = *(int *)(param_2 + 0x14) + 0x30;
        }
        FUN_0040fe60(&uStack_18,&uStack_24,param_2);
        FUN_0059c910();
        fVar5 = (float10)FUN_0053cbe0(uStack_18,uStack_14,0,0);
        iVar1 = FUN_0061a5a0(0x18);
        uStack_4 = 3;
        if (iVar1 != 0) {
          uVar6 = 0x3e4ccccd;
          uVar2 = 0x3f000000;
          fVar5 = (float10)FUN_0053cb50((float)fVar5,0x3f000000,0x3e4ccccd);
          iVar1 = FUN_00667e20((float)fVar5,uVar2,uVar6);
          ExceptionList = pvStack_c;
          return iVar1;
        }
      }
    }
    else if (param_1 == 0x38b) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x58);
      uStack_4 = 0;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00661dc0(*(undefined4 *)(in_ECX + 0x10),50000,1000,0x3f800000,0x40000000,
                             0x40000000,0,1);
      }
      uVar2 = *(undefined4 *)(in_ECX + 0x18);
      uVar6 = *(undefined4 *)(in_ECX + 0x1c);
      *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(in_ECX + 0x14);
      *(undefined4 *)(iVar1 + 0x48) = uVar2;
      *(undefined4 *)(iVar1 + 0x4c) = uVar6;
      *(undefined4 *)(iVar1 + 0x50) = 7;
      ExceptionList = pvStack_c;
      return iVar1;
    }
    ExceptionList = pvStack_c;
    return 0;
  }
  if (param_1 == 0x2c5) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x60);
    uStack_4 = 7;
    if (iVar1 != 0) {
      iVar1 = FUN_0063c340(*(undefined4 *)(param_2 + 0x58c),0,0);
      ExceptionList = pvStack_c;
      return iVar1;
    }
  }
  else if (param_1 < 0x2bd) {
    if (param_1 == 700) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x50);
      uStack_4 = 2;
      if (iVar1 != 0) {
        iVar1 = FUN_00640340(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x58c),0,0);
        ExceptionList = pvStack_c;
        return iVar1;
      }
    }
    else if (param_1 == 0xca) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x18);
      uStack_4 = 6;
      if (iVar1 != 0) {
        iVar1 = thunk_FUN_01562630(2000);
        ExceptionList = pvStack_c;
        return iVar1;
      }
    }
    else {
      if (param_1 != 0xcb) {
        ExceptionList = in_EAX;
        return 0;
      }
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 1;
      if (iVar1 != 0) {
        iVar1 = FUN_0062f310(500,0,0,0x41000000);
        ExceptionList = pvStack_c;
        return iVar1;
      }
    }
  }
  else {
    if (param_1 != 0x2c0) {
      ExceptionList = in_EAX;
      return 0;
    }
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x34);
    uStack_4 = 5;
    if (iVar1 != 0) {
      iVar1 = FUN_0063b8c0(*(undefined4 *)(param_2 + 0x58c),0,0,1,0);
      ExceptionList = pvStack_c;
      return iVar1;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

