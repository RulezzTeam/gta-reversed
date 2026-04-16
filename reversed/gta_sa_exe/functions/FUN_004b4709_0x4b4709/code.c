/*
 * Decompiled function
 * Entry address: 0x4b4709
 * Signature: undefined FUN_004b4709(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0044e480 @ 0x44e480 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_004b4709(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  int unaff_EBP;
  int unaff_ESI;
  int iVar12;
  undefined4 in_stack_00000010;
  float in_stack_00000014;
  
  iVar8 = FUN_00681720();
  if (iVar8 != 0) {
    piVar9 = (int *)FUN_00681720();
    cVar7 = (**(code **)(*piVar9 + 0x18))();
    if (cVar7 == '\0') {
      *(undefined4 *)(unaff_ESI + 0x28) = 0;
      *(undefined4 *)(unaff_ESI + 0x2c) = 0xc0;
      *(byte *)(unaff_ESI + 0x25) = *(byte *)(unaff_ESI + 0x25) & 0xfd;
    }
  }
  if ((((*(byte *)(unaff_ESI + 0x25) & 2) != 0) && (in_stack_00000010._3_1_ != '\0')) &&
     (*(uint *)(unaff_ESI + 0x2c) = *(byte *)(unaff_ESI + 0x24) + 0x18, 0.0 < in_stack_00000014)) {
    iVar5 = *(int *)(unaff_ESI + 0x14);
    iVar8 = *(int *)(iVar5 + 0x14) + 0x30;
    if (*(int *)(iVar5 + 0x14) == 0) {
      iVar8 = iVar5 + 4;
    }
    iVar6 = *(int *)(unaff_EBP + 0x14);
    iVar12 = iVar6 + 0x30;
    if (iVar6 == 0) {
      iVar12 = unaff_EBP + 4;
    }
    pfVar11 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
    if (*(int *)(iVar5 + 0x14) == 0) {
      pfVar11 = (float *)(iVar5 + 4);
    }
    pfVar10 = (float *)(iVar6 + 0x30);
    if (iVar6 == 0) {
      pfVar10 = (float *)(unaff_EBP + 4);
    }
    fVar1 = *pfVar11;
    fVar2 = *pfVar10;
    fVar3 = *(float *)(iVar8 + 4);
    fVar4 = *(float *)(iVar12 + 4);
    FUN_0044e480();
    *(uint *)(unaff_EBP + 0x46c) = *(uint *)(unaff_EBP + 0x46c) & 0xfffffffc;
    FUN_005429f0(-((fVar1 - fVar2) * in_stack_00000014),-((fVar3 - fVar4) * in_stack_00000014),
                 0x40a00000);
  }
  return;
}

