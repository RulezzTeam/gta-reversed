/*
 * Decompiled function
 * Entry address: 0x627cc0
 * Signature: undefined FUN_00627cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00514970 @ 0x514970 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_00405af8 @ 0x405af8 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00627cc0(float param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int in_ECX;
  float *pfVar11;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [4];
  float fStack_8;
  float fStack_4;
  
  iVar2 = (int)param_1;
  iVar8 = *(int *)(in_ECX + 0x30);
  fStack_3c = *(float *)(iVar8 + 0x24);
  fStack_38 = *(float *)(iVar8 + 0x28);
  fStack_34 = *(float *)(iVar8 + 0x2c);
  uVar7 = FUN_00734a40(*(undefined4 *)((int)param_1 + 0x18));
  iVar8 = FUN_007c51a0(uVar7,*(undefined4 *)(*(int *)((int)param_1 + 0x4a0) + 0x14));
  iVar9 = FUN_007c5120(uVar7);
  FUN_007edd90(&fStack_3c,&fStack_3c,1,iVar9 + iVar8 * 0x40);
  iVar8 = *(int *)((int)param_1 + 0x58c);
  pfVar10 = *(float **)((&DAT_00a9b0c8)[*(short *)(iVar8 + 0x22)] + 0x14);
  if (*(int *)(iVar8 + 0x14) == 0) {
    pfVar11 = (float *)(iVar8 + 4);
  }
  else {
    pfVar11 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
  }
  fStack_30 = fStack_3c - *pfVar11;
  fStack_2c = fStack_38 - pfVar11[1];
  fStack_28 = fStack_34 - pfVar11[2];
  fStack_18 = fStack_30;
  fStack_14 = fStack_2c;
  fStack_10 = fStack_28;
  cVar6 = FUN_005df8f0();
  if (cVar6 == '\0') {
    iVar8 = *(int *)(in_ECX + 0x34);
    if (iVar8 == 0) {
      fStack_18 = *(float *)(in_ECX + 0x38) - fStack_3c;
      fStack_14 = *(float *)(in_ECX + 0x3c) - fStack_38;
      fStack_1c = *(float *)(in_ECX + 0x40);
    }
    else {
      if (*(int *)(iVar8 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar8 + 0x14));
      }
      pfVar11 = (float *)FUN_0059c890(auStack_c,*(undefined4 *)(iVar8 + 0x14),in_ECX + 0x38);
      fStack_18 = *pfVar11 - fStack_3c;
      fStack_14 = pfVar11[1] - fStack_38;
      fStack_1c = pfVar11[2];
    }
    fStack_1c = fStack_1c - fStack_34;
    fStack_24 = fStack_18;
    fStack_20 = fStack_14;
    fStack_10 = fStack_1c;
  }
  else {
    iVar8 = (uint)DAT_00b6f081 * 0x238;
    param_1 = 20.0;
    if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x31) {
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar11 = (float *)(iVar2 + 4);
      }
      else {
        pfVar11 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      param_1 = SQRT((*pfVar11 - *(float *)(&DAT_00b6f338 + iVar8)) *
                     (*pfVar11 - *(float *)(&DAT_00b6f338 + iVar8)) +
                     (pfVar11[1] - *(float *)(&DAT_00b6f33c + iVar8)) *
                     (pfVar11[1] - *(float *)(&DAT_00b6f33c + iVar8)) +
                     (pfVar11[2] - *(float *)(&DAT_00b6f340 + iVar8)) *
                     (pfVar11[2] - *(float *)(&DAT_00b6f340 + iVar8))) + 20.0;
    }
    else if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] != 0x37) {
      return;
    }
    FUN_00514970(param_1,fStack_3c,fStack_38,fStack_34,auStack_c,&fStack_24);
    fStack_24 = fStack_24 - fStack_3c;
    fStack_20 = fStack_20 - fStack_38;
    fStack_1c = fStack_1c - fStack_34;
    *(undefined4 *)(*(int *)(iVar2 + 0x480) + 0x2c) = 0;
  }
  FUN_0059c910();
  iVar8 = *(int *)(in_ECX + 0x2c);
  if (((iVar8 == 0) || ((*(short *)(iVar8 + 0x2c) != 0xe7 && (*(short *)(iVar8 + 0x2c) != 0xec))))
     && (cVar6 = *(char *)(in_ECX + 0x14), cVar6 != '\x01')) {
    if (((iVar8 == 0) || ((*(short *)(iVar8 + 0x2c) != 0xeb && (*(short *)(iVar8 + 0x2c) != 0xe8))))
       && (cVar6 != '\x03')) {
      if (((iVar8 == 0) ||
          ((*(short *)(iVar8 + 0x2c) != 0xea && (*(short *)(iVar8 + 0x2c) != 0xee)))) &&
         (cVar6 != '\x02')) {
        iVar8 = *(int *)(*(int *)(iVar2 + 0x58c) + 0x14);
        fVar1 = fStack_24 * *(float *)(iVar8 + 0x10) +
                fStack_20 * *(float *)(iVar8 + 0x14) + fStack_1c * *(float *)(iVar8 + 0x18);
        fVar3 = fStack_3c;
        fVar4 = fStack_38;
        fVar5 = fStack_34;
        if (0.1 < fVar1) {
          uVar7 = FUN_0040fe90(auStack_c,
                               ((pfVar10[4] -
                                (fStack_30 * *(float *)(iVar8 + 0x10) +
                                fStack_28 * *(float *)(iVar8 + 0x18) +
                                fStack_2c * *(float *)(iVar8 + 0x14))) + 0.2) / fVar1,&fStack_24);
          pfVar10 = (float *)FUN_0040fe30(&fStack_18,&fStack_3c,uVar7);
          fVar3 = *pfVar10;
          fVar4 = pfVar10[1];
          fVar5 = pfVar10[2];
        }
      }
      else {
        iVar8 = *(int *)(*(int *)(iVar2 + 0x58c) + 0x14);
        fVar1 = -(fStack_24 * *(float *)(iVar8 + 0x10) +
                 fStack_20 * *(float *)(iVar8 + 0x14) + fStack_1c * *(float *)(iVar8 + 0x18));
        if (fVar1 <= 0.1) {
          fStack_30 = fStack_3c;
          fStack_2c = fStack_38;
          fStack_28 = fStack_34;
          fVar3 = fStack_30;
          fVar4 = fStack_2c;
          fVar5 = fStack_28;
        }
        else {
          uVar7 = FUN_0040fe90(auStack_c,
                               ((pfVar10[1] -
                                (fStack_30 * *(float *)(iVar8 + 0x10) +
                                fStack_28 * *(float *)(iVar8 + 0x18) +
                                fStack_2c * *(float *)(iVar8 + 0x14))) - 0.2) / fVar1,&fStack_24);
          pfVar10 = (float *)FUN_0040fe30(&fStack_18,&fStack_3c,uVar7);
          fVar3 = *pfVar10;
          fVar4 = pfVar10[1];
          fVar5 = pfVar10[2];
        }
      }
    }
    else {
      pfVar11 = *(float **)(*(int *)(iVar2 + 0x58c) + 0x14);
      fVar1 = fStack_24 * *pfVar11 + fStack_20 * pfVar11[1] + fStack_1c * pfVar11[2];
      if (fVar1 <= 0.1) {
        fStack_30 = fStack_3c;
        fStack_2c = fStack_38;
        fStack_28 = fStack_34;
        fVar3 = fStack_30;
        fVar4 = fStack_2c;
        fVar5 = fStack_28;
      }
      else {
        fVar1 = ((pfVar10[3] -
                 (fStack_30 * *pfVar11 + fStack_28 * pfVar11[2] + fStack_2c * pfVar11[1])) + 0.2) /
                fVar1;
        fStack_8 = fStack_20 * fVar1;
        fStack_4 = fStack_1c * fVar1;
        fStack_18 = fStack_24 * fVar1 + fStack_3c;
        fStack_14 = fStack_8 + fStack_38;
        fStack_10 = fStack_4 + fStack_34;
        fVar3 = fStack_18;
        fVar4 = fStack_14;
        fVar5 = fStack_10;
      }
    }
  }
  else {
    pfVar11 = *(float **)(*(int *)(iVar2 + 0x58c) + 0x14);
    fVar1 = -(fStack_24 * *pfVar11 + fStack_20 * pfVar11[1] + fStack_1c * pfVar11[2]);
    fVar3 = fStack_3c;
    fVar4 = fStack_38;
    fVar5 = fStack_34;
    if (0.1 < fVar1) {
      fVar1 = ((*pfVar10 - (fStack_30 * *pfVar11 + fStack_28 * pfVar11[2] + fStack_2c * pfVar11[1]))
              - 0.2) / fVar1;
      fStack_8 = fStack_20 * fVar1;
      fStack_4 = fStack_1c * fVar1;
      fStack_18 = fStack_24 * fVar1 + fStack_3c;
      fStack_14 = fStack_8 + fStack_38;
      fStack_10 = fStack_4 + fStack_34;
      fVar3 = fStack_18;
      fVar4 = fStack_14;
      fVar5 = fStack_10;
    }
  }
  fStack_28 = fVar5;
  fStack_2c = fVar4;
  fStack_30 = fVar3;
  FUN_00405af8();
  return;
}

