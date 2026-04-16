/*
 * Decompiled function
 * Entry address: 0x6c7fb0
 * Signature: undefined FUN_006c7fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * CALLEE: FUN_004c7d20 @ 0x4c7d20 | (global)
 * CALLEE: thunk_FUN_0156ce20 @ 0x40fd50 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: short | short
 */

void FUN_006c7fb0(void)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  short sVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  float *pfStack_24;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [8];
  float fStack_4;
  
  iVar2 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  pfVar3 = *(float **)(iVar2 + 0x14);
  fVar4 = pfVar3[0xb];
  iVar9 = 0;
  *(float *)(in_ECX + 0x998) = *(float *)(iVar2 + 0x40) * 0.5;
  if (*(void **)((int)fVar4 + 0x10) == (void *)0x0) {
    *(byte *)((int)fVar4 + 7) = *(byte *)((int)fVar4 + 7) | 1;
    *(undefined1 *)((int)fVar4 + 6) = 4;
    uVar5 = FUN_0072f420(0x90,0);
    *(undefined4 *)((int)fVar4 + 0x10) = uVar5;
  }
  else if ((*(byte *)((int)fVar4 + 7) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)((int)fVar4 + 0x10));
  }
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  sVar7 = 0;
  iVar8 = 0;
  pfStack_24 = (float *)(in_ECX + 0x888);
  do {
    FUN_004c7d20(iVar8,auStack_c,0);
    uStack_18 = 0xbf800000;
    if (1 < sVar7) {
      uStack_18 = 0x3f800000;
    }
    thunk_FUN_0156ce20(*(undefined4 *)(in_ECX + 0x998),auStack_c,&uStack_18,
                       *(float *)(in_ECX + 0x998) * 0.6,0x3c,0xd,0xff);
    if (iVar8 == 1) {
      *(undefined1 *)(*(int *)((int)fVar4 + 0x10) + 0x11 + iVar9) = 0xf;
    }
    else if (iVar8 == 2) {
      *(undefined1 *)(*(int *)((int)fVar4 + 0x10) + 0x11 + iVar9) = 0xe;
    }
    else if (iVar8 == 3) {
      *(undefined1 *)(*(int *)((int)fVar4 + 0x10) + 0x11 + iVar9) = 0x10;
    }
    iVar9 = iVar9 + 0x24;
    pfStack_24[-4] = fStack_4 + *(float *)(*(int *)(in_ECX + 900) + 0xb8);
    sVar7 = sVar7 + 1;
    iVar8 = iVar8 + 1;
    *pfStack_24 = fStack_4 + *(float *)(*(int *)(in_ECX + 900) + 0xbc);
    pfStack_24 = pfStack_24 + 1;
  } while (sVar7 < 4);
  fVar4 = (*(float *)(in_ECX + 0x998) - *(float *)(in_ECX + 0x878)) +
          (*(float *)(in_ECX + 0x878) - *(float *)(in_ECX + 0x888)) *
          (1.0 - 1.0 / (*(float *)(*(int *)(in_ECX + 900) + 0xac) * 4.0));
  *(float *)(in_ECX + 0x898) = fVar4;
  *(float *)(in_ECX + 0x89c) = fVar4;
  iVar9 = 4;
  puVar6 = (undefined4 *)(in_ECX + 0x7d4);
  do {
    fVar4 = *(float *)(iVar2 + 0x40);
    iVar9 = iVar9 + -1;
    fVar1 = *(float *)(in_ECX + 0x898);
    *puVar6 = 0x3f800000;
    puVar6[0x19] = fVar4 * 0.5 - fVar1;
    puVar6 = puVar6 + 1;
  } while (iVar9 != 0);
  fVar4 = *(float *)(in_ECX + 0x898) - *(float *)(in_ECX + 0x998);
  if (fVar4 < pfVar3[2]) {
    pfVar3[2] = fVar4;
  }
  fVar4 = SQRT(pfVar3[2] * pfVar3[2] + pfVar3[1] * pfVar3[1] + *pfVar3 * *pfVar3);
  if (fVar4 <= SQRT(pfVar3[5] * pfVar3[5] + pfVar3[4] * pfVar3[4] + pfVar3[3] * pfVar3[3])) {
    fVar4 = SQRT(pfVar3[5] * pfVar3[5] + pfVar3[4] * pfVar3[4] + pfVar3[3] * pfVar3[3]);
  }
  if (fVar4 <= pfVar3[9]) {
    return;
  }
  pfVar3[9] = fVar4;
  return;
}

