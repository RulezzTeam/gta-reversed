/*
 * Decompiled function
 * Entry address: 0x6973b0
 * Signature: undefined FUN_006973b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * CALLEE: FUN_0061f3f0 @ 0x61f3f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_006973b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  int in_ECX;
  float *pfVar4;
  float10 fVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847a0c;
  pvStack_c = ExceptionList;
  if (param_1 < 0x387) {
    if (param_1 == 0x386) {
      pfVar4 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar4 = (float *)(param_2 + 4);
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
      if (iVar1 == 0) {
        pfVar3 = (float *)(*(int *)(in_ECX + 0x10) + 4);
      }
      else {
        pfVar3 = (float *)(iVar1 + 0x30);
      }
      ExceptionList = &pvStack_c;
      fVar5 = (float10)FUN_0053cbe0(*pfVar3 - *pfVar4,pfVar3[1] - pfVar4[1],0,0);
      fVar5 = (float10)FUN_0053cb50((float)fVar5);
      *(float *)(param_2 + 0x55c) = (float)fVar5;
      iVar1 = FUN_0061a5a0(0x18);
      uStack_4 = 2;
      if (iVar1 != 0) {
        uVar2 = FUN_00667e20((float)fVar5,0x3f000000,0x3e4ccccd);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0xca) {
      uVar2 = 0;
      ExceptionList = &pvStack_c;
      if ((*(int *)(param_2 + 0x58c) != 0) &&
         (ExceptionList = &pvStack_c, (*(uint *)(param_2 + 0x46c) & 0x100) != 0)) {
        ExceptionList = &pvStack_c;
        uVar2 = FUN_00407180(1000,2000);
      }
      iVar1 = FUN_0061a5a0(0x18);
      uStack_4 = 0;
      if (iVar1 != 0) {
        uVar2 = thunk_FUN_01562630(uVar2);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x2c0) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x34);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = FUN_0063b8c0(*(undefined4 *)(param_2 + 0x58c),0,0,1,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  else if (param_1 == 0x3fc) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x3c);
    uStack_4 = 3;
    if (iVar1 != 0) {
      uVar2 = FUN_0061f3f0(*(undefined4 *)(in_ECX + 0x10),0,0,1,100,2000);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

