/*
 * Decompiled function
 * Entry address: 0x654c86
 * Signature: undefined FUN_00654c86(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_01562470 @ 0x48df30 | (global)
 * CALLEE: FUN_00652f90 @ 0x652f90 | (global)
 * CALLEE: thunk_FUN_01564820 @ 0x48e0a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * CALLEE: FUN_00671510 @ 0x671510 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00654c86(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *in_EAX;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  float *pfVar7;
  float10 fVar8;
  void *pvVar9;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008436cd;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x385) {
    if (param_1 == 900) {
      ExceptionList = &pvStack_c;
      iVar5 = FUN_0061a5a0(0x30);
      uStack_4 = 3;
      if (iVar5 != 0) {
        uVar6 = FUN_00667cd0((int)*(char *)(in_ECX + 0x48),in_ECX + 0x14,0x3f000000,0,0);
        ExceptionList = pvStack_c;
        return uVar6;
      }
    }
    else {
      switch(param_1) {
      case 0xcb:
        ExceptionList = &pvStack_c;
        iVar5 = FUN_0061a5a0(0x20);
        uStack_4 = 6;
        if (iVar5 != 0) {
          uVar6 = FUN_0062f310(1000,0,0,0x41000000);
          ExceptionList = pvStack_c;
          return uVar6;
        }
        break;
      case 0x19b:
        ExceptionList = &pvStack_c;
        iVar5 = FUN_0061a5a0(0x20);
        uStack_4 = 2;
        if (iVar5 != 0) {
          uVar6 = FUN_00652f90();
          ExceptionList = pvStack_c;
          return uVar6;
        }
        break;
      case 0x1a5:
        ExceptionList = &pvStack_c;
        iVar5 = FUN_0061a5a0(0x20);
        uStack_4 = 1;
        if (iVar5 != 0) {
          uVar6 = thunk_FUN_01562470();
          ExceptionList = pvStack_c;
          return uVar6;
        }
        break;
      case 0x1a6:
        ExceptionList = &pvStack_c;
        iVar5 = FUN_0061a5a0(0x34);
        uStack_4 = 4;
        if (iVar5 != 0) {
          uVar6 = thunk_FUN_01564820(1000);
          ExceptionList = pvStack_c;
          return uVar6;
        }
      }
    }
  }
  else if (param_1 == 0x386) {
    if (*(int *)(param_2 + 0x14) == 0) {
      pfVar7 = (float *)(param_2 + 4);
    }
    else {
      pfVar7 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
    }
    fVar1 = *(float *)(*(int *)(in_ECX + 0xc) + 4);
    fVar2 = *pfVar7;
    fVar3 = *(float *)(*(int *)(in_ECX + 0xc) + 8);
    fVar4 = pfVar7[1];
    FUN_0059c910();
    fVar8 = (float10)FUN_0053cbe0(fVar1 - fVar2,fVar3 - fVar4,0,0);
    fVar8 = (float10)FUN_0053cb50((float)fVar8);
    iVar5 = FUN_0061a5a0(0x18);
    uStack_4 = 5;
    if (iVar5 != 0) {
      uVar6 = FUN_00667e20((float)fVar8,0x3f800000,0x3dcccccd);
      ExceptionList = pvStack_c;
      return uVar6;
    }
  }
  else if (param_1 == 0x389) {
    ExceptionList = &pvStack_c;
    iVar5 = FUN_0061a5a0(0x3c);
    uStack_4 = 0;
    if (iVar5 != 0) {
      pvVar9 = (void *)0x3f000000;
      uVar6 = FUN_00671510((int)*(char *)(in_ECX + 0x48),*(undefined4 *)(in_ECX + 0xc),0,0x3f000000,
                           0x3f000000,0,0,1);
      ExceptionList = pvVar9;
      return uVar6;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

