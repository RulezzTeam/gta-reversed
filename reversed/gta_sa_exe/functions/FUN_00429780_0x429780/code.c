/*
 * Decompiled function
 * Entry address: 0x429780
 * Signature: undefined FUN_00429780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e090 @ 0x56e090 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: thunk_FUN_00401961 @ 0x423000 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_00429300 @ 0x429300 | (global)
 * CALLEE: FUN_00429520 @ 0x429520 | (global)
 * CALLEE: FUN_00429600 @ 0x429600 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

void FUN_00429780(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  float10 fVar10;
  undefined1 auStack_c [12];
  
  pfVar6 = (float *)FUN_0056e090(0xffffffff);
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  pfVar6 = (float *)FUN_0056e010(auStack_c,0xffffffff);
  fVar4 = pfVar6[2];
  iVar5 = *(int *)(param_1 + 0x14);
  iVar7 = iVar5 + 0x30;
  if (iVar5 == 0) {
    iVar7 = param_1 + 4;
    pfVar9 = (float *)(param_1 + 4);
  }
  else {
    pfVar9 = (float *)(iVar5 + 0x30);
  }
  fVar10 = (float10)FUN_0053cc70((fVar1 * 50.0 + *pfVar6) - *pfVar9,
                                 (fVar2 * 50.0 + pfVar6[1]) - *(float *)(iVar7 + 4));
  *(float *)(param_1 + 0x9b4) = (float)fVar10;
  *(float *)(param_1 + 0x9a8) = fVar3 * 50.0 + fVar4;
  thunk_FUN_00401961(param_1);
  iVar7 = FUN_0056e0d0(0xffffffff,0);
  if (iVar7 != 0) {
    FUN_0056e0d0(0xffffffff,0);
    iVar7 = FUN_006d1080();
    if (iVar7 == 5) {
      uVar8 = FUN_0056e0d0(0xffffffff,0);
      FUN_00429300(param_1,uVar8);
    }
  }
  uVar8 = FUN_0056e0d0(0xffffffff,0);
  FUN_00429520(param_1,uVar8);
  uVar8 = FUN_0056e0d0(0xffffffff,0);
  FUN_00429600(param_1,uVar8);
  return;
}

