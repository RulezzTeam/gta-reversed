/*
 * Decompiled function
 * Entry address: 0x640be0
 * Signature: undefined FUN_00640be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_0063b540 @ 0x63b540 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00640be0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  float *pfVar12;
  int in_ECX;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841fc1;
  pvStack_c = ExceptionList;
  if (param_1 < 0x385) {
    if (param_1 == 900) {
      pfVar12 = *(float **)(*(int *)(in_ECX + 0xc) + 0x14);
      fVar1 = pfVar12[4];
      fVar2 = pfVar12[5];
      fVar3 = pfVar12[6];
      fVar4 = *pfVar12;
      fVar5 = pfVar12[1];
      fVar6 = pfVar12[2];
      ExceptionList = &pvStack_c;
      iVar9 = _rand();
      iVar11 = _rand();
      if ((float)iVar11 * 3.051851e-05 <= 0.5) {
        fVar7 = -1.0;
      }
      else {
        fVar7 = 1.0;
      }
      fVar7 = fVar7 * ((float)iVar9 * 3.051851e-05 + 1.0);
      iVar9 = _rand();
      fVar8 = (float)iVar9 * 3.051851e-05 + 1.0;
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar12 = (float *)(param_2 + 4);
      }
      else {
        pfVar12 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      fStack_18 = fVar4 * fVar8 + fVar1 * fVar7 + *pfVar12;
      fStack_14 = fVar5 * fVar8 + fVar2 * fVar7 + pfVar12[1];
      fStack_10 = fVar6 * fVar8 + fVar3 * fVar7 + pfVar12[2];
      iVar9 = FUN_0061a5a0(0x30);
      uStack_4 = 2;
      if (iVar9 != 0) {
        uVar10 = FUN_00667cd0(4,&fStack_18,0x3fc00000,0,0);
        ExceptionList = pvStack_c;
        return uVar10;
      }
    }
    else if (param_1 == 0x2c0) {
      ExceptionList = &pvStack_c;
      FUN_0063b540(param_2);
      iVar9 = FUN_0061a5a0(0x34);
      uStack_4 = 0;
      if (iVar9 != 0) {
        uVar10 = FUN_0063b8c0(*(undefined4 *)(in_ECX + 0xc),0,0,1,0);
        ExceptionList = pvStack_c;
        return uVar10;
      }
    }
    else if (param_1 == 0x2c5) {
      ExceptionList = &pvStack_c;
      iVar9 = FUN_0061a5a0(0x60);
      uStack_4 = 1;
      if (iVar9 != 0) {
        uVar10 = FUN_0063c340(*(undefined4 *)(in_ECX + 0xc),0,0);
        ExceptionList = pvStack_c;
        return uVar10;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

