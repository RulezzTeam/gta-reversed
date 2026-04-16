/*
 * Decompiled function
 * Entry address: 0x645420
 * Signature: undefined FUN_00645420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00642fa0 @ 0x642fa0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006452c0 @ 0x6452c0 | (global)
 * CALLEE: FUN_0041ce30 @ 0x41ce30 | (global)
 * CALLEE: FUN_0041cfb0 @ 0x41cfb0 | (global)
 * CALLEE: FUN_0041d0e0 @ 0x41d0e0 | (global)
 * CALLEE: FUN_0041d210 @ 0x41d210 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00645420(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  char cVar7;
  float *pfVar8;
  undefined4 uVar9;
  int in_ECX;
  
  uVar9 = *(undefined4 *)(in_ECX + 8);
  iVar2 = *(int *)(in_ECX + 0xc);
  if (*(int *)(iVar2 + 0x14) == 0) {
    pfVar8 = (float *)(iVar2 + 4);
  }
  else {
    pfVar8 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
  }
  iVar1 = in_ECX + 0x24;
  fVar3 = *(float *)(in_ECX + 0x24) - *pfVar8;
  fVar5 = *(float *)(in_ECX + 0x28) - pfVar8[1];
  fVar4 = *(float *)(in_ECX + 0x2c) - pfVar8[2];
  fVar3 = SQRT(fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4);
  if (fVar3 < *(float *)(in_ECX + 0x34)) {
    *(undefined1 *)(iVar2 + 0x3ba) = 0;
    *(undefined1 *)(in_ECX + 0x38) = 1;
    uVar9 = FUN_00642fa0(0x516,param_1);
    return uVar9;
  }
  if ((fVar3 < 3.0) && (*(char *)(iVar2 + 0x3ba) == '\0')) {
    *(undefined1 *)(in_ECX + 0x38) = 1;
    uVar9 = FUN_00642fa0(0x516,param_1);
    return uVar9;
  }
  if (*(char *)(iVar2 + 0x3d0) == '\0') {
    uVar6 = FUN_00821b40();
    *(undefined1 *)(iVar2 + 0x3d0) = uVar6;
  }
  cVar7 = FUN_006452c0(param_1);
  if (cVar7 == '\0') {
    switch(*(undefined4 *)(in_ECX + 0x30)) {
    case 0:
      FUN_0041ce30(*(undefined4 *)(in_ECX + 0xc),iVar1,*(undefined4 *)(in_ECX + 0x18),0);
      return uVar9;
    case 1:
      FUN_0041d0e0(*(undefined4 *)(in_ECX + 0xc),iVar1,*(undefined4 *)(in_ECX + 0x18),0);
      return uVar9;
    case 2:
      FUN_0041cfb0(*(undefined4 *)(in_ECX + 0xc),iVar1,*(undefined4 *)(in_ECX + 0x18),0);
      return uVar9;
    case 3:
      FUN_0041d210(*(undefined4 *)(in_ECX + 0xc),iVar1,*(undefined4 *)(in_ECX + 0x18),0);
    }
    return uVar9;
  }
  *(undefined1 *)(in_ECX + 0x38) = 1;
  uVar9 = FUN_00642fa0(0x516,param_1);
  return uVar9;
}

