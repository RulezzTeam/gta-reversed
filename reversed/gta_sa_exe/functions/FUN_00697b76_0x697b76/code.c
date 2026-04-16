/*
 * Decompiled function
 * Entry address: 0x697b76
 * Signature: undefined FUN_00697b76(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_0156f220 @ 0x48de70 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: thunk_FUN_01566240 @ 0x48e970 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * CALLEE: FUN_0053cdc0 @ 0x53cdc0 | (global)
 * CALLEE: thunk_FUN_0156b180 @ 0x48e4f0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_00697b76(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  void *in_EAX;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847aed;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x387) {
    if (param_1 == 0x386) {
      pfVar7 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar7 = (float *)(param_2 + 4);
      }
      iVar4 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
      if (iVar4 == 0) {
        pfVar6 = (float *)(*(int *)(in_ECX + 0xc) + 4);
      }
      else {
        pfVar6 = (float *)(iVar4 + 0x30);
      }
      ExceptionList = &pvStack_c;
      fVar9 = (float10)FUN_0053cbe0(*pfVar6 - *pfVar7,pfVar6[1] - pfVar7[1],0,0);
      fVar9 = (float10)FUN_0053cb50((float)fVar9);
      *(float *)(param_2 + 0x55c) = (float)fVar9;
      iVar4 = FUN_0061a5a0(0x18);
      uStack_4 = 2;
      if (iVar4 != 0) {
        uVar5 = FUN_00667e20((float)fVar9,0x3f000000,0x3e4ccccd);
        ExceptionList = pvStack_c;
        return uVar5;
      }
    }
    else if (param_1 < 0x19e) {
      if (param_1 == 0x19d) {
        ExceptionList = &pvStack_c;
        iVar4 = FUN_0061a5a0(0x34);
        uStack_4 = 5;
        if (iVar4 != 0) {
          uVar5 = FUN_00407180(3000,5000);
          uVar5 = thunk_FUN_01566240(uVar5);
          ExceptionList = pvStack_c;
          return uVar5;
        }
      }
      else if (param_1 == 0xca) {
        uVar5 = 0;
        ExceptionList = &pvStack_c;
        if ((*(int *)(param_2 + 0x58c) != 0) &&
           (ExceptionList = &pvStack_c, (*(uint *)(param_2 + 0x46c) & 0x100) != 0)) {
          ExceptionList = &pvStack_c;
          uVar5 = FUN_00407180(1000,2000);
        }
        iVar4 = FUN_0061a5a0(0x18);
        uStack_4 = 0;
        if (iVar4 != 0) {
          uVar5 = thunk_FUN_01562630(uVar5);
          ExceptionList = pvStack_c;
          return uVar5;
        }
      }
      else if (param_1 == 0x19c) {
        ExceptionList = &pvStack_c;
        iVar4 = FUN_0061a5a0(0x20);
        uStack_4 = 3;
        if (iVar4 != 0) {
          uVar5 = thunk_FUN_0156f220();
          ExceptionList = pvStack_c;
          return uVar5;
        }
      }
    }
    else if (param_1 == 0x2c0) {
      ExceptionList = &pvStack_c;
      iVar4 = FUN_0061a5a0(0x34);
      uStack_4 = 1;
      if (iVar4 != 0) {
        uVar5 = FUN_0063b8c0(*(undefined4 *)(param_2 + 0x58c),0,0,1,0);
        ExceptionList = pvStack_c;
        return uVar5;
      }
    }
  }
  else if (param_1 == 0x38f) {
    iVar4 = FUN_0061a5a0(0x40);
    uStack_4 = 4;
    if (iVar4 != 0) {
      uVar5 = FUN_0065c430(*(undefined4 *)(in_ECX + 0xc),0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
      ExceptionList = pvStack_c;
      return uVar5;
    }
  }
  else if (param_1 == 0x390) {
    iVar1 = *(int *)(param_2 + 0x14);
    iVar4 = iVar1 + 0x30;
    if (iVar1 == 0) {
      iVar4 = param_2 + 4;
    }
    iVar2 = *(int *)(in_ECX + 0xc);
    iVar8 = *(int *)(iVar2 + 0x14) + 0x30;
    if (*(int *)(iVar2 + 0x14) == 0) {
      iVar8 = iVar2 + 4;
    }
    if (iVar1 == 0) {
      pfVar7 = (float *)(param_2 + 4);
    }
    else {
      pfVar7 = (float *)(iVar1 + 0x30);
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      pfVar6 = (float *)(iVar2 + 4);
    }
    else {
      pfVar6 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
    }
    ExceptionList = &pvStack_c;
    uVar3 = FUN_0053cdc0(*pfVar7 - *pfVar6,*(float *)(iVar4 + 4) - *(float *)(iVar8 + 4));
    iVar4 = FUN_0061a5a0(0x38);
    uStack_4 = 6;
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = thunk_FUN_0156b180(4,uVar3,1);
    }
    *(undefined4 *)(in_ECX + 0x10) = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 0x14) = 10000;
    *(undefined1 *)(in_ECX + 0x18) = 1;
    ExceptionList = pvStack_c;
    return uVar5;
  }
  ExceptionList = pvStack_c;
  return 0;
}

