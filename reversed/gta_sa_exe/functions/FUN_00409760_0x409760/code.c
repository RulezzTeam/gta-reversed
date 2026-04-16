/*
 * Decompiled function
 * Entry address: 0x409760
 * Signature: undefined FUN_00409760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00409760(char param_1,byte param_2)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float fStack_18;
  
  piVar3 = DAT_00965500;
  iVar7 = FUN_0056e210(0xffffffff);
  fVar1 = *(float *)(DAT_00b6f97c + 0x84);
joined_r0x0040978e:
  do {
    if (piVar3 == (int *)&DAT_009654f0) {
      return 0;
    }
    piVar2 = (int *)*piVar3;
    piVar3 = (int *)piVar3[1];
  } while ((piVar2[7] & 0x2400U) != 0);
  iVar10 = (int)*(short *)((int)piVar2 + 0x22);
  fStack_18 = _DAT_00b6f118 * *(float *)((&DAT_00a9b0c8)[iVar10] + 0x18);
  if ((piVar2[7] & 0x100U) != 0) {
    fStack_18 = _DAT_008cd804 * fStack_18;
  }
  iVar4 = piVar2[0xc];
  if (iVar4 == 0) {
    if (piVar2[5] == 0) {
      pfVar8 = (float *)(piVar2 + 1);
    }
    else {
      pfVar8 = (float *)(piVar2[5] + 0x30);
    }
  }
  else if (*(int *)(iVar4 + 0x14) == 0) {
    pfVar8 = (float *)(iVar4 + 4);
  }
  else {
    pfVar8 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
  }
  if (DAT_00b6f03c == 0) {
    pfVar9 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar9 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar5 = SQRT((*pfVar8 - *pfVar9) * (*pfVar8 - *pfVar9) +
               (pfVar8[1] - pfVar9[1]) * (pfVar8[1] - pfVar9[1]) +
               (pfVar8[2] - pfVar9[2]) * (pfVar8[2] - pfVar9[2]));
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x30)) {
  }
  if ((((DAT_009654bd == '\0') && ((param_1 == '\0' || (cVar6 = FUN_00534540(), cVar6 != '\0')))) &&
      ((*(byte *)((int)piVar2 + 0x2f) == DAT_00b72914 || (*(byte *)((int)piVar2 + 0x2f) == 0xd))))
     && (fVar5 <= fStack_18 + 50.0)) {
    if (fVar5 <= *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar2 + 0x22)] + 0x14) + 0x24)
                 + fVar1) goto joined_r0x0040978e;
  }
  if (((*(short *)(&DAT_008e4cc0 + iVar10 * 0x14) != -1) &&
      (((&DAT_008e4cc6)[iVar10 * 0x14] & param_2) == 0)) &&
     ((iVar7 == 0 ||
      (((*(uint *)(iVar7 + 0x46c) & 0x100) != 0 || (*(int **)(iVar7 + 0x584) != piVar2)))))) {
    (**(code **)(*piVar2 + 0x20))();
    if (*(short *)((&DAT_00a9b0c8)[iVar10] + 8) == 0) {
      FUN_004089a0(iVar10);
      return 1;
    }
  }
  goto joined_r0x0040978e;
}

