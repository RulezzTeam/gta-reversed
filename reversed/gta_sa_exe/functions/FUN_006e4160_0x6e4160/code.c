/*
 * Decompiled function
 * Entry address: 0x6e4160
 * Signature: undefined FUN_006e4160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_005a1ee0 @ 0x5a1ee0 | (global)
 * CALLEE: FUN_005a1d70 @ 0x5a1d70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined2 * * | undefined2
 * TYPE: undefined * * | undefined
 * TYPE: float | float
 * TYPE: uint * | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 *[2] | undefined2 *[2
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006e4160(int param_1,float *param_2,int param_3,float param_4,float param_5)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  undefined **ppuVar6;
  undefined2 **ppuVar7;
  float10 fVar8;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined2 *apuStack_38 [2];
  float fStack_30;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084889b;
  pvStack_c = ExceptionList;
  if (0x95 < DAT_00bb4a70) {
    return 0;
  }
  ppuVar6 = &PTR_DAT_008d3698 + param_1 * 0xb;
  ppuVar7 = apuStack_38;
  for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
    *ppuVar7 = (undefined2 *)*ppuVar6;
    ppuVar6 = ppuVar6 + 1;
    ppuVar7 = ppuVar7 + 1;
  }
  ExceptionList = &pvStack_c;
  if (param_3 == 0) {
    fVar2 = param_4 - fStack_30;
    fVar3 = (param_4 - param_5) + _FUN_00858ca0;
    param_4 = param_4 - 50.0;
    if (param_4 < fVar3) {
      param_4 = fVar3;
    }
    if (fVar2 < param_4) {
      ExceptionList = pvStack_c;
      return 0;
    }
    ExceptionList = &pvStack_c;
    iVar5 = _rand();
    param_2[2] = (fVar2 - param_4) * (float)iVar5 * 3.051851e-05 + param_4;
  }
  *(undefined1 *)(DAT_00b7449c + 0x11) = 1;
  iVar5 = FUN_005a1ee0(0x17c);
  uStack_4 = 0;
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_005a1d70(*apuStack_38[0],0);
  }
  *(undefined4 *)(in_ECX + 8) = uVar4;
  *(undefined1 *)(DAT_00b7449c + 0x11) = 0;
  uStack_4 = 0xffffffff;
  uVar4 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 8) + 0x2f) = (undefined1)DAT_00b72914;
    (**(code **)(**(int **)(in_ECX + 8) + 0x10))(1);
    puVar1 = (uint *)(*(int *)(in_ECX + 8) + 0x1c);
    *puVar1 = *puVar1 | 0x100000;
    puVar1 = (uint *)(*(int *)(in_ECX + 8) + 0x40);
    *puVar1 = *puVar1 & 0xfffffffd;
    *(uint *)(*(int *)(in_ECX + 8) + 0x1c) = *(uint *)(*(int *)(in_ECX + 8) + 0x1c) & 0xfffffffe;
    *(undefined1 *)(*(int *)(in_ECX + 8) + 0x13c) = 5;
    if ((param_1 == 3) || (param_1 == 4)) {
      puVar1 = (uint *)(*(int *)(in_ECX + 8) + 0x1c);
      *puVar1 = *puVar1 | 0x4000;
    }
    *(char *)(in_ECX + 0xc) = (char)param_1;
    *(int *)(in_ECX + 0x1c) = param_3;
    *(undefined1 *)(in_ECX + 0xd) = 0;
    if (param_3 == 0) {
      *(undefined4 *)(in_ECX + 0x28) = 0;
      *(undefined4 *)(in_ECX + 0x24) = 0;
      *(undefined4 *)(in_ECX + 0x20) = 0;
      FUN_004241c0(param_2);
      iVar5 = _rand();
      *(float *)(in_ECX + 0x2c) = (float)iVar5 * 3.051851e-05 * 6.2831855 - 3.1415927;
      iVar5 = _rand();
    }
    else {
      iVar5 = _rand();
      fStack_50 = ((float)iVar5 * 3.051851e-05 + (float)iVar5 * 3.051851e-05) - 1.0;
      iVar5 = _rand();
      fStack_4c = ((float)iVar5 * 3.051851e-05 + (float)iVar5 * 3.051851e-05) - 1.0;
      iVar5 = _rand();
      fStack_48 = (float)iVar5 * 3.051851e-05 - 0.5;
      iVar5 = _rand();
      fStack_28 = (fStack_24 - fStack_28) * (float)iVar5 * 3.051851e-05 + fStack_28;
      fStack_50 = fStack_50 * fStack_28 + *param_2;
      fStack_4c = fStack_28 * fStack_4c + param_2[1];
      fStack_48 = fStack_28 * fStack_48 + param_2[2];
      fStack_44 = *param_2 - fStack_50;
      fStack_40 = param_2[1] - fStack_4c;
      fStack_3c = param_2[2] - fStack_48;
      *(float *)(in_ECX + 0x20) = fStack_44;
      *(float *)(in_ECX + 0x24) = fStack_40;
      *(float *)(in_ECX + 0x28) = fStack_3c;
      FUN_004241c0(&fStack_50);
      iVar5 = *(int *)(*(int *)(param_3 + 8) + 0x14);
      if (iVar5 == 0) {
        fVar8 = (float10)*(float *)(*(int *)(param_3 + 8) + 0x10);
      }
      else {
        fVar8 = (float10)fpatan(-(float10)*(float *)(iVar5 + 0x10),(float10)*(float *)(iVar5 + 0x14)
                               );
      }
      *(float *)(in_ECX + 0x2c) = (float)fVar8;
      fVar2 = *(float *)(param_3 + 0x14);
      iVar5 = _rand();
      fStack_1c = fVar2;
    }
    *(undefined1 *)(in_ECX + 0xe) = 0;
    *(undefined1 *)(in_ECX + 0x30) = 1;
    *(float *)(in_ECX + 0x14) = (fStack_1c - fStack_20) * (float)iVar5 * 3.051851e-05 + fStack_20;
    if (*(int *)(*(int *)(in_ECX + 8) + 0x14) == 0) {
      *(undefined4 *)(*(int *)(in_ECX + 8) + 0x10) = *(undefined4 *)(in_ECX + 0x2c);
    }
    else {
      FUN_0059b020(*(undefined4 *)(in_ECX + 0x2c));
    }
    iVar5 = *(int *)(*(int *)(in_ECX + 8) + 0x18);
    if (iVar5 != 0) {
      iVar5 = *(int *)(iVar5 + 4) + 0x10;
      if (*(int *)(*(int *)(in_ECX + 8) + 0x14) == 0) {
        FUN_0054ef40(iVar5);
      }
      else {
        FUN_0059ad70(iVar5);
      }
    }
    FUN_00532b00();
    FUN_00563220(*(undefined4 *)(in_ECX + 8));
    DAT_00bb4a70 = DAT_00bb4a70 + 1;
    uVar4 = 1;
  }
  ExceptionList = pvStack_c;
  return uVar4;
}

