/*
 * Decompiled function
 * Entry address: 0x4b2cd0
 * Signature: undefined FUN_004b2cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_006d1bd0 @ 0x6d1bd0 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00562330 @ 0x562330 | (global)
 * CALLEE: FUN_00562fb0 @ 0x562fb0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004abea0 @ 0x4abea0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004b2cd0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int in_ECX;
  float *pfVar11;
  float10 fVar12;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar8 = *(int *)(in_ECX + 0x14);
  if (iVar8 == 0) {
    return 0;
  }
  if (((*(byte *)(iVar8 + 0x36) & 7) == 3) && (cVar7 = FUN_005f7f40(param_1,iVar8), cVar7 != '\0'))
  {
    return 0;
  }
  if (((((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) &&
      (cVar7 = FUN_006d1bd0(param_1), cVar7 != '\0')) &&
     (*(int *)(*(int *)(param_1 + 0x58c) + 0x460) != 0)) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x598) == 6) &&
     (iVar8 = FUN_0056e230(0xffffffff), 0 < *(int *)(iVar8 + 0x2c))) {
    iVar8 = param_1;
    FUN_0056e230(0xffffffff,param_1);
    cVar7 = FUN_00562330(iVar8);
    if (cVar7 == '\0') {
      iVar8 = param_1;
      FUN_0056e230(0xffffffff,param_1);
      cVar7 = FUN_00562fb0(iVar8);
      if (cVar7 == '\0') goto LAB_004b2d98;
    }
    iVar8 = FUN_0056e210(0xffffffff);
    if (*(int *)(in_ECX + 0x14) != iVar8) {
      return 0;
    }
  }
LAB_004b2d98:
  cVar7 = FUN_005e0170();
  if (cVar7 == '\0') {
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x14)) {
    return 0;
  }
  cVar7 = FUN_005df8f0();
  if (cVar7 != '\0') {
    return 0;
  }
  iVar8 = *(int *)(*(int *)(in_ECX + 0x14) + 0x14);
  if (iVar8 == 0) {
    pfVar11 = (float *)(*(int *)(in_ECX + 0x14) + 4);
  }
  else {
    pfVar11 = (float *)(iVar8 + 0x30);
  }
  iVar8 = *(int *)(param_1 + 0x14);
  pfVar9 = (float *)(iVar8 + 0x30);
  if (iVar8 == 0) {
    pfVar9 = (float *)(param_1 + 4);
  }
  fVar1 = *pfVar9;
  fVar2 = *pfVar11;
  fVar3 = pfVar9[1];
  fVar4 = pfVar11[1];
  fVar5 = pfVar9[2];
  fVar6 = pfVar11[2];
  if (_DAT_008a625c <= 0.0) {
    if (*(char *)(param_1 + 0x484) == '\x02') {
      fVar12 = (float10)FUN_004abea0();
      goto LAB_004b2e46;
    }
  }
  else if (*(char *)(param_1 + 0x484) == '\x02') {
    fVar12 = (float10)_DAT_008a625c;
    goto LAB_004b2e46;
  }
  fVar12 = (float10)45.0;
LAB_004b2e46:
  if ((float10)((fVar1 - fVar2) * (fVar1 - fVar2) +
               (fVar3 - fVar4) * (fVar3 - fVar4) + (fVar5 - fVar6) * (fVar5 - fVar6)) <=
      fVar12 * fVar12) {
    if (*(char *)(in_ECX + 0x30) == '\0') {
      return 1;
    }
    iVar10 = iVar8 + 0x30;
    if (iVar8 == 0) {
      iVar10 = param_1 + 4;
    }
    FUN_0040fe60(&fStack_c,in_ECX + 0x18,iVar10);
    fVar1 = fStack_c * *(float *)(iVar8 + 0x10) +
            fStack_4 * *(float *)(iVar8 + 0x18) + fStack_8 * *(float *)(iVar8 + 0x14);
    if (fVar1 < 0.0 == (fVar1 == 0.0)) {
      if (iVar8 == 0) {
        iVar8 = param_1 + 4;
      }
      else {
        iVar8 = iVar8 + 0x30;
      }
      cVar7 = FUN_0056a490(in_ECX + 0x18,iVar8,1,1,1,1,1,0,0);
      if (cVar7 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}

