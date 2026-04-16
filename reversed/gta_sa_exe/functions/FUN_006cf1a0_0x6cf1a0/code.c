/*
 * Decompiled function
 * Entry address: 0x6cf1a0
 * Signature: undefined FUN_006cf1a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_006a65d0 @ 0x6a65d0 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_004c7d20 @ 0x4c7d20 | (global)
 * CALLEE: FUN_007f25a0 @ 0x7f25a0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_006cf1a0(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int in_ECX;
  int iVar8;
  float *pfVar9;
  int iVar10;
  undefined4 *puVar11;
  int iStack_5c;
  int iStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 auStack_40 [14];
  undefined4 uStack_8;
  
  iVar1 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  pfVar5 = (float *)FUN_00535300();
  fVar2 = pfVar5[0xb];
  if (*(int *)(in_ECX + 0x9ec) == -0x3b860000) {
    FUN_006a65d0();
    return;
  }
  iVar10 = 0;
  if (*(int *)((int)fVar2 + 0x10) == 0) {
    *(undefined1 *)((int)fVar2 + 6) = 6;
    uVar6 = FUN_0072f420(0xc0,0);
    *(undefined4 *)((int)fVar2 + 0x10) = uVar6;
  }
  iStack_5c = 0;
  iStack_50 = 4;
  pfVar9 = (float *)(in_ECX + 0x878);
  do {
    FUN_004c7d20(iStack_5c,&uStack_4c,0);
    pfVar9[-0x10] = fStack_44;
    fStack_44 = fStack_44 + *(float *)(*(int *)(in_ECX + 900) + 0xb8);
    puVar7 = (undefined4 *)(*(int *)((int)fVar2 + 0x10) + iVar10);
    *puVar7 = uStack_4c;
    puVar7[1] = fStack_48;
    puVar7[2] = fStack_44;
    fStack_44 = ((*(float *)(*(int *)(in_ECX + 900) + 0xbc) -
                 *(float *)(*(int *)(in_ECX + 900) + 0xb8)) - *(float *)(iVar1 + 0x40) * 0.5) +
                fStack_44;
    puVar7 = (undefined4 *)(iVar10 + 0x10 + *(int *)((int)fVar2 + 0x10));
    *puVar7 = uStack_4c;
    puVar7[1] = fStack_48;
    puVar7[2] = fStack_44;
    *pfVar9 = *(float *)(*(int *)(in_ECX + 900) + 0xb8) - *(float *)(*(int *)(in_ECX + 900) + 0xbc);
    iStack_5c = iStack_5c + 1;
    pfVar9[4] = *(float *)(*(int *)((int)fVar2 + 0x10) + 8 + iVar10) -
                *(float *)(*(int *)((int)fVar2 + 0x10) + iVar10 + 0x18);
    iVar10 = iVar10 + 0x20;
    iStack_50 = iStack_50 + -1;
    pfVar9 = pfVar9 + 1;
  } while (iStack_50 != 0);
  if (*(float *)(*(int *)((int)fVar2 + 0x10) + 0x18) < pfVar5[2]) {
    pfVar5[2] = *(float *)(*(int *)((int)fVar2 + 0x10) + 0x18);
  }
  fVar3 = SQRT(pfVar5[2] * pfVar5[2] + pfVar5[1] * pfVar5[1] + *pfVar5 * *pfVar5);
  if (fVar3 <= SQRT(pfVar5[5] * pfVar5[5] + pfVar5[4] * pfVar5[4] + pfVar5[3] * pfVar5[3])) {
    fVar3 = SQRT(pfVar5[5] * pfVar5[5] + pfVar5[4] * pfVar5[4] + pfVar5[3] * pfVar5[3]);
  }
  if (pfVar5[9] < fVar3) {
    pfVar5[9] = fVar3;
  }
  iVar10 = *(int *)(in_ECX + 0x698);
  if (iVar10 == 0) {
    fStack_48 = pfVar5[4];
  }
  else {
    puVar7 = (undefined4 *)(iVar10 + 0x10);
    puVar11 = auStack_40;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar11 = puVar11 + 1;
    }
    iVar8 = *(int *)(iVar10 + 4);
    do {
      if (iVar8 == 0) break;
      FUN_007f25a0(auStack_40,iVar8 + 0x10,2);
      iVar8 = *(int *)(iVar8 + 4);
    } while (iVar8 != iVar10);
    *(undefined4 *)(in_ECX + 0x9e8) = uStack_8;
    fStack_48 = pfVar5[4];
  }
  fVar3 = *pfVar5;
  fVar4 = pfVar5[5];
  iVar10 = *(int *)((int)fVar2 + 0x10);
  *(float *)(iVar10 + 0x80) = fVar3;
  *(float *)(iVar10 + 0x84) = fStack_48;
  *(float *)(iVar10 + 0x88) = fVar4;
  fVar4 = pfVar5[2];
  iVar10 = *(int *)((int)fVar2 + 0x10);
  *(float *)(iVar10 + 0x90) = fVar3;
  *(float *)(iVar10 + 0x94) = fStack_48;
  *(float *)(iVar10 + 0x98) = fVar4;
  fVar4 = pfVar5[5];
  iVar10 = *(int *)((int)fVar2 + 0x10);
  *(float *)(iVar10 + 0xa0) = fVar3 * -1.0;
  *(float *)(iVar10 + 0xa4) = fStack_48;
  *(float *)(iVar10 + 0xa8) = fVar4;
  fVar4 = pfVar5[2];
  iVar10 = *(int *)((int)fVar2 + 0x10);
  *(float *)(iVar10 + 0xb0) = fVar3 * -1.0;
  *(float *)(iVar10 + 0xb4) = fStack_48;
  *(float *)(iVar10 + 0xb8) = fVar4;
  iVar10 = *(int *)((int)fVar2 + 0x10);
  fVar4 = ABS(*(float *)(iVar10 + 0x84)) /
          (ABS(*(float *)(iVar10 + 0x24) + *(float *)(iVar10 + 4)) * 0.5 +
          ABS(*(float *)(iVar10 + 0x84)));
  fVar3 = (*(float *)(iVar1 + 0x40) * 0.5 - *(float *)(iVar10 + 8)) +
          (1.0 - fVar4 / (*(float *)(*(int *)(in_ECX + 900) + 0xac) * 4.0)) *
          *(float *)(in_ECX + 0x878);
  *(float *)(in_ECX + 0x898) = fVar3;
  *(float *)(in_ECX + 0x89c) = fVar3;
  fVar3 = *(float *)(*(int *)((int)fVar2 + 0x10) + 0x88);
  iVar10 = 4;
  *(float *)(*(int *)((int)fVar2 + 0x10) + 0x98) =
       fVar3 - (fVar3 + *(float *)(in_ECX + 0x898)) /
               (1.0 - (1.0 - fVar4) / (DAT_008d3464 + DAT_008d3464));
  *(undefined4 *)(*(int *)((int)fVar2 + 0x10) + 0xb8) =
       *(undefined4 *)(*(int *)((int)fVar2 + 0x10) + 0x98);
  pfVar5 = (float *)(in_ECX + 0x838);
  do {
    iVar10 = iVar10 + -1;
    *pfVar5 = *(float *)(iVar1 + 0x40) * 0.5 - *(float *)(in_ECX + 0x898);
    pfVar5 = pfVar5 + 1;
  } while (iVar10 != 0);
  return;
}

