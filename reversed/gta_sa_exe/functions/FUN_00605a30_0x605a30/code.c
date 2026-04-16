/*
 * Decompiled function
 * Entry address: 0x605a30
 * Signature: undefined FUN_00605a30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0059c970 @ 0x59c970 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: undefined8 | undefined8
 */

void FUN_00605a30(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  int in_ECX;
  int iVar10;
  int iVar11;
  uint uVar12;
  float10 fVar13;
  undefined8 uVar14;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (((DAT_00c0b184 & 1) != 0) && (499 < (uint)(DAT_00b7cb84 - *(int *)(in_ECX + 0x134)))) {
    *(int *)(in_ECX + 0x134) = DAT_00b7cb84;
    iVar7 = FUN_0056e210();
    if (*(int *)(in_ECX + 0x130) != DAT_00b7cb4c) {
      *(int *)(in_ECX + 0x130) = DAT_00b7cb4c;
      iVar10 = (uint)DAT_00b6f081 * 0x238;
      fVar4 = *(float *)(&DAT_00b6f33c + iVar10);
      fVar5 = *(float *)(&DAT_00b6f340 + iVar10);
      if (*(int *)(iVar7 + 0x14) == 0) {
        pfVar8 = (float *)(iVar7 + 4);
      }
      else {
        pfVar8 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
      }
      pfVar1 = (float *)(in_ECX + 0x148);
      fVar2 = pfVar8[1];
      fVar3 = pfVar8[2];
      *pfVar1 = *pfVar8 - *(float *)(&DAT_00b6f338 + iVar10);
      *(float *)(in_ECX + 0x14c) = fVar2 - fVar4;
      *(float *)(in_ECX + 0x150) = fVar3 - fVar5;
      *(undefined4 *)(in_ECX + 0x150) = 0;
      fVar13 = (float10)FUN_0059c970();
      if (fVar13 == (float10)0.0) {
        iVar10 = *(int *)(iVar7 + 0x14);
        *pfVar1 = *(float *)(iVar10 + 0x10);
        *(undefined4 *)(in_ECX + 0x14c) = *(undefined4 *)(iVar10 + 0x14);
        *(undefined4 *)(in_ECX + 0x150) = *(undefined4 *)(iVar10 + 0x18);
      }
      fVar4 = *(float *)(in_ECX + 0x138);
      if (*(int *)(iVar7 + 0x14) == 0) {
        pfVar8 = (float *)(iVar7 + 4);
      }
      else {
        pfVar8 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
      }
      fVar5 = pfVar8[1];
      fVar2 = pfVar8[2];
      *(float *)(in_ECX + 0x13c) = fVar4 * *pfVar1 + *pfVar8;
      *(float *)(in_ECX + 0x140) = fVar4 * *(float *)(in_ECX + 0x14c) + fVar5;
      *(float *)(in_ECX + 0x144) = fVar4 * *(float *)(in_ECX + 0x150) + fVar2;
    }
    FUN_008219f0((double)((*(float *)(in_ECX + 0x13c) - *(float *)(in_ECX + 0x138)) * 0.02 + 60.0));
    iVar10 = FUN_00821b40();
    if (iVar10 < 1) {
      uStack_30 = 0;
    }
    else {
      FUN_008219f0((double)((*(float *)(in_ECX + 0x13c) - *(float *)(in_ECX + 0x138)) * 0.02 + 60.0)
                  );
      uStack_30 = FUN_00821b40();
    }
    FUN_008219f0((double)((*(float *)(in_ECX + 0x140) - *(float *)(in_ECX + 0x138)) * 0.02 + 60.0));
    iVar10 = FUN_00821b40();
    if (iVar10 < 1) {
      uVar9 = 0;
    }
    else {
      FUN_008219f0((double)((*(float *)(in_ECX + 0x140) - *(float *)(in_ECX + 0x138)) * 0.02 + 60.0)
                  );
      uVar9 = FUN_00821b40();
    }
    FUN_008219f0((double)((*(float *)(in_ECX + 0x138) + *(float *)(in_ECX + 0x13c)) * 0.02 + 60.0));
    iVar10 = FUN_00821b40();
    if (iVar10 < 0x77) {
      FUN_008219f0((double)((*(float *)(in_ECX + 0x138) + *(float *)(in_ECX + 0x13c)) * 0.02 + 60.0)
                  );
      iStack_2c = FUN_00821b40();
    }
    else {
      iStack_2c = 0x77;
    }
    FUN_008219f0((double)((*(float *)(in_ECX + 0x138) + *(float *)(in_ECX + 0x140)) * 0.02 + 60.0));
    iVar10 = FUN_00821b40();
    if (iVar10 < 0x77) {
      FUN_008219f0((double)((*(float *)(in_ECX + 0x138) + *(float *)(in_ECX + 0x140)) * 0.02 + 60.0)
                  );
      iStack_28 = FUN_00821b40();
    }
    else {
      iStack_28 = 0x77;
    }
    if (DAT_00b7cd78 == -1) {
      thunk_FUN_00408258();
      DAT_00b7cd78 = 1;
    }
    else {
      DAT_00b7cd78 = DAT_00b7cd78 + 1;
    }
    *(short *)(iVar7 + 0x2c) = DAT_00b7cd78;
    for (; (int)uVar9 <= iStack_28; uVar9 = uVar9 + 1) {
      if ((int)uStack_30 <= iStack_2c) {
        uVar12 = uStack_30;
        do {
          iVar7 = (uVar12 & 0xf) + (uVar9 & 0xf) * 0x10;
          piVar6 = (int *)(&DAT_00b992bc)[iVar7 * 3];
joined_r0x00605d9a:
          if (piVar6 != (int *)0x0) {
            iVar10 = *piVar6;
            piVar6 = (int *)piVar6[1];
            if ((*(short *)(iVar10 + 0x2c) != DAT_00b7cd78) &&
               (*(short *)(iVar10 + 0x2c) = DAT_00b7cd78, *(int *)(iVar10 + 0x530) != 0x37)) {
              if (((*(uint *)(iVar10 + 0x46c) & 0x100) == 0) ||
                 (iVar11 = *(int *)(iVar10 + 0x58c), *(int *)(iVar10 + 0x58c) == 0)) {
                iVar11 = iVar10;
              }
              iVar10 = *(int *)(iVar10 + 0x598);
              if (iVar10 == 6) {
                uVar14 = CONCAT44(iVar11,5);
              }
              else if (iVar10 == 0x14) {
                uVar14 = CONCAT44(iVar11,6);
              }
              else if (iVar10 == 0x16) {
                uVar14 = CONCAT44(iVar11,4);
              }
              else {
                if ((iVar10 < 7) || (0x10 < iVar10)) goto joined_r0x00605d9a;
                uVar14 = CONCAT44(iVar11,7);
              }
              FUN_00602590(uVar14);
            }
            goto joined_r0x00605d9a;
          }
          piVar6 = (int *)(&DAT_00b992b8)[iVar7 * 3];
          while (piVar6 != (int *)0x0) {
            iVar7 = *piVar6;
            piVar6 = (int *)piVar6[1];
            if ((((*(short *)(iVar7 + 0x2c) != DAT_00b7cd78) &&
                 (*(short *)(iVar7 + 0x2c) = DAT_00b7cd78,
                 (*(uint *)(iVar7 + 0x40) & 0x20000000) == 0)) && (*(int *)(iVar7 + 0x460) != 0)) &&
               ((*(char *)(iVar7 + 0x3b9) != '\0' && (*(char *)(iVar7 + 0x3b9) != '\x06')))) {
              FUN_00602590(0xe);
            }
          }
          uVar12 = uVar12 + 1;
        } while ((int)uVar12 <= iStack_2c);
      }
    }
  }
  return;
}

