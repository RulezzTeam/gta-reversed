/*
 * Decompiled function
 * Entry address: 0x42f3c0
 * Signature: undefined FUN_0042f3c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_00429a70 @ 0x429a70 | (global)
 * CALLEE: FUN_0056e120 @ 0x56e120 | (global)
 * CALLEE: FUN_00429520 @ 0x429520 | (global)
 * CALLEE: FUN_0042b270 @ 0x42b270 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: int | int
 */

void FUN_0042f3c0(float param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float10 fVar10;
  float fStack_40;
  float *pfStack_3c;
  float *pfStack_38;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iVar3 = (int)param_1;
  iVar5 = *(int *)((int)param_1 + 0x14);
  iVar7 = iVar5 + 0x30;
  if (iVar5 == 0) {
    iVar7 = (int)param_1 + 4;
    pfVar6 = (float *)((int)param_1 + 4);
  }
  else {
    pfVar6 = (float *)(iVar5 + 0x30);
  }
  pfVar4 = (float *)FUN_0056e010(auStack_30,0xffffffff);
  iVar5 = FUN_0056e010(auStack_24,0xffffffff);
  fVar10 = (float10)FUN_0053cc70(*pfVar4 - *pfVar6,*(float *)(iVar5 + 4) - *(float *)(iVar7 + 4));
  iVar5 = *(int *)((int)param_1 + 0x14);
  fStack_40 = (float)fVar10;
  iVar7 = iVar5 + 0x30;
  if (iVar5 == 0) {
    pfStack_3c = (float *)((int)param_1 + 4);
    pfStack_38 = (float *)((int)param_1 + 4);
    iVar7 = (int)param_1 + 4;
    param_1 = (float)((int)param_1 + 4);
  }
  else {
    pfStack_3c = (float *)(iVar5 + 0x30);
    pfStack_38 = (float *)(iVar5 + 0x30);
    param_1 = (float)(iVar5 + 0x30);
  }
  pfVar6 = (float *)FUN_0056e010(auStack_24,0xffffffff);
  pfVar4 = (float *)FUN_0056e010(auStack_30,0xffffffff);
  iVar5 = FUN_0056e010(auStack_18,0xffffffff);
  fVar1 = *(float *)(iVar5 + 4);
  fVar2 = *(float *)(iVar7 + 4);
  iVar7 = FUN_0056e010(auStack_c,0xffffffff);
  param_1 = SQRT((*pfVar4 - *pfStack_38) * (*pfVar6 - *pfStack_3c) +
                 (*(float *)(iVar7 + 4) - *(float *)((int)param_1 + 4)) * (fVar1 - fVar2));
  iVar7 = FUN_0056e010(auStack_c,0xffffffff);
  *(undefined4 *)(iVar3 + 0x9a8) = *(undefined4 *)(iVar7 + 8);
  puVar8 = (undefined4 *)FUN_0056e010(auStack_c,0xffffffff);
  *(undefined4 *)(iVar3 + 0x3ec) = *puVar8;
  *(undefined4 *)(iVar3 + 0x3f0) = puVar8[1];
  *(undefined4 *)(iVar3 + 0x3f4) = puVar8[2];
  if (*(char *)(iVar3 + 0x3ba) == '\x17') {
    if (param_1 < 15.0) {
      *(undefined1 *)(iVar3 + 0x3ba) = 0x38;
    }
    param_1 = param_1 + 50.0;
  }
  else if (*(char *)(iVar3 + 0x3ba) == '8') {
    if (18.0 < param_1) {
      *(undefined1 *)(iVar3 + 0x3ba) = 0x17;
    }
    fStack_40 = fStack_40 + 3.1415927;
  }
  FUN_00429a70(iVar3,fStack_40,param_1,0);
  uVar9 = FUN_0056e120(0xffffffff);
  FUN_00429520(iVar3,uVar9);
  uVar9 = FUN_0056e120(0xffffffff);
  FUN_0042b270(iVar3,uVar9);
  return;
}

