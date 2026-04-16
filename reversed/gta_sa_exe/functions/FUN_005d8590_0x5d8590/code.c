/*
 * Decompiled function
 * Entry address: 0x5d8590
 * Signature: undefined FUN_005d8590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_005d8590(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int in_ECX;
  int unaff_ESI;
  float *unaff_EDI;
  float10 extraout_ST0;
  float10 fVar13;
  float10 fVar14;
  float10 extraout_ST1;
  undefined4 uVar15;
  float fStack_44;
  
  if (*(int *)(in_ECX + 0x3c) == 0) {
    uVar15 = *(undefined4 *)(in_ECX + 4);
  }
  else {
    uVar15 = *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 4);
  }
  iVar10 = FUN_007f0990(uVar15);
  fVar3 = *(float *)(iVar10 + 0x30);
  fVar4 = *(float *)(iVar10 + 0x34);
  fVar1 = (float)(int)*(char *)(unaff_ESI + 2) * 0.125 * 50.0;
  fStack_44 = *unaff_EDI;
  fVar2 = (float)(int)*(char *)(unaff_ESI + 3) * 0.125 * 50.0;
  if (*(short *)(unaff_ESI + 6) == *(short *)(DAT_00c97b24 + 8)) goto LAB_005d87ea;
  *(short *)(unaff_ESI + 6) = *(short *)(DAT_00c97b24 + 8);
  uVar11 = FUN_00821b40();
  uVar12 = FUN_00821b40();
  fVar8 = ABS(((float)(int)uVar12 * fVar1 - fVar3) * (1.0 / fVar1));
  if ((uVar12 & 1) == 0) {
    fVar8 = 1.0 - fVar8;
  }
  fVar9 = ABS(((float)(int)uVar11 * fVar2 - fVar4) * (1.0 / fVar2));
  if ((uVar11 & 1) == 0) {
    fVar9 = 1.0 - fVar9;
  }
  uVar11 = FUN_00821b40();
  uVar12 = FUN_00821b40();
  fVar13 = ABS(((float10)(int)uVar12 * (float10)fVar1 - extraout_ST1) * (float10)(1.0 / fVar1));
  if ((uVar12 & 1) == 0) {
    fVar13 = (float10)1.0 - fVar13;
  }
  fVar14 = ABS(((float10)(int)uVar11 * (float10)fVar2 - extraout_ST0) * (float10)(1.0 / fVar2));
  if ((uVar11 & 1) == 0) {
    fVar14 = (float10)1.0 - fVar14;
  }
  fVar1 = (float)((float10)fVar3 - extraout_ST1);
  fVar2 = (float)((float10)fVar4 - extraout_ST0);
  if (fVar2 * fVar2 + fVar1 * fVar1 <= 0.0) {
LAB_005d87b1:
    fStack_44 = ABS((float)(fVar14 + fVar13) - (fVar9 + fVar8)) + fStack_44;
    if (1.0 <= fStack_44) {
      fStack_44 = fStack_44 - 1.0;
    }
  }
  else {
    fVar5 = *(float *)(iVar10 + 0x10);
    fVar6 = *(float *)(iVar10 + 0x14);
    fVar7 = *(float *)(iVar10 + 0x18);
    FUN_0059c910();
    FUN_0059c910();
    if (0.0 <= fVar6 * fVar2 + fVar1 * fVar5 + fVar7 * 0.0) goto LAB_005d87b1;
    fStack_44 = fStack_44 - ABS((float)(fVar14 + fVar13) - (fVar9 + fVar8));
    if (fStack_44 < 0.0) {
      fStack_44 = fStack_44 + 1.0;
    }
  }
  *unaff_EDI = fStack_44;
  unaff_EDI[1] = fVar3;
  unaff_EDI[2] = fVar4;
LAB_005d87ea:
  fVar3 = *(float *)(iVar10 + 0x24) + *(float *)(iVar10 + 0x20);
  if (fVar3 < 0.1) {
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
  }
  else {
    fVar3 = 0.1;
  }
  if (*(float *)(iVar10 + 0x28) < 0.0) {
    fVar3 = 1.0 - fVar3;
  }
  *param_1 = -fStack_44;
  param_1[1] = fVar3;
  return 1;
}

