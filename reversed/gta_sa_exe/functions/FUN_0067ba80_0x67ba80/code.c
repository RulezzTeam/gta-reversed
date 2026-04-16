/*
 * Decompiled function
 * Entry address: 0x67ba80
 * Signature: undefined FUN_0067ba80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006786c0 @ 0x6786c0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0065b390 @ 0x65b390 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 * FUN_0067ba80(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  uint uVar4;
  void *unaff_EBX;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084614c;
  pvStack_c = ExceptionList;
  if (param_1 < 0xd4) {
    if (param_1 == 0xd3) {
      ExceptionList = &pvStack_c;
      *(uint *)(param_2 + 0x46c) = *(uint *)(param_2 + 0x46c) | 1;
      iVar1 = *(int *)(param_2 + 0x47c);
      *(undefined2 *)(iVar1 + 0x270) = 0;
      *(undefined2 *)(iVar1 + 0x272) = 0;
      puVar2 = (undefined4 *)FUN_0061a5a0(0x14);
      uStack_4 = 2;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0061a3b0();
        *(undefined1 *)(puVar2 + 4) = 0;
        *puVar2 = &PTR_FUN_00870570;
        puVar2[3] = 0xffffffff;
        ExceptionList = pvStack_c;
        return puVar2;
      }
    }
    else if (param_1 == 0xcb) {
      ExceptionList = &pvStack_c;
      *(uint *)(param_2 + 0x46c) = *(uint *)(param_2 + 0x46c) | 1;
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 0;
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)FUN_0062f310(5000,0,0,0x41000000);
        ExceptionList = pvStack_c;
        return puVar2;
      }
    }
    else if (param_1 == 0xd0) {
      iVar1 = *(int *)(param_2 + 0x47c);
      ExceptionList = &pvStack_c;
      *(undefined2 *)(iVar1 + 0x270) = 0;
      *(undefined2 *)(iVar1 + 0x272) = 0;
      iVar1 = FUN_0061a5a0(0x18);
      uStack_4 = 1;
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)FUN_006786c0(0x1a,0,1000);
        ExceptionList = pvStack_c;
        return puVar2;
      }
    }
  }
  else if (param_1 == 0x38c) {
    iVar1 = *(int *)(param_2 + 0x14);
    ExceptionList = &pvStack_c;
    *(uint *)(param_2 + 0x46c) = *(uint *)(param_2 + 0x46c) | 1;
    if (iVar1 == 0) {
      pfVar3 = (float *)(param_2 + 4);
    }
    else {
      pfVar3 = (float *)(iVar1 + 0x30);
    }
    fStack_10 = pfVar3[2] - *(float *)(iVar1 + 0x18) * 0.5;
    fStack_14 = pfVar3[1] - *(float *)(iVar1 + 0x14) * 0.5;
    fStack_18 = *pfVar3 - *(float *)(iVar1 + 0x10) * 0.5;
    uVar4 = _rand();
    pfVar3 = *(float **)(param_2 + 0x14);
    if ((uVar4 & 1) == 0) {
      fStack_18 = fStack_18 - *pfVar3 * 0.5;
      fStack_14 = fStack_14 - pfVar3[1] * 0.5;
      fStack_10 = fStack_10 - pfVar3[2] * 0.5;
    }
    else {
      fStack_18 = *pfVar3 * 0.5 + fStack_18;
      fStack_14 = fStack_14 + pfVar3[1] * 0.5;
      fStack_10 = fStack_10 + pfVar3[2] * 0.5;
    }
    iVar1 = FUN_0061a5a0(0x3c);
    uStack_4 = 3;
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_0065b390(&fStack_18,0,0x40a00000,10000);
      ExceptionList = unaff_EBX;
      return puVar2;
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

