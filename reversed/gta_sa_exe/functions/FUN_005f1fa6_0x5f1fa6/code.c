/*
 * Decompiled function
 * Entry address: 0x5f1fa6
 * Signature: undefined FUN_005f1fa6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00598090 @ 0x598090 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c670 @ 0x59c670 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: char | char
 */

undefined4 FUN_005f1fa6(undefined4 param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  short *psVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float fStack0000000c;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  float fStack00000028;
  float fStack0000002c;
  float fStack00000030;
  float fStack00000034;
  float in_stack_00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  undefined4 in_stack_0000006c;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  float in_stack_00000080;
  float in_stack_00000088;
  int in_stack_0000008c;
  float *in_stack_00000090;
  
  pfVar13 = in_stack_00000090;
  iVar14 = in_stack_0000008c;
  if ((((*(byte *)(in_stack_0000008c + 0x36) & 7) == 1) &&
      ((*(uint *)(in_stack_0000008c + 0x1c) & 0x400000) != 0)) &&
     (cVar12 = FUN_00598090(in_stack_0000008c,in_stack_00000090), cVar12 != '\0')) {
    pfVar13 = pfVar13 + 2;
    iVar14 = 4;
    do {
      *pfVar13 = in_stack_00000088;
      pfVar13 = pfVar13 + 3;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
    return 1;
  }
  if (*(int *)(iVar14 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(iVar14 + 0x14));
  }
  pfVar5 = *(float **)((&DAT_00a9b0c8)[*(short *)(iVar14 + 0x22)] + 0x14);
  psVar6 = (short *)pfVar5[0xb];
  pfVar7 = *(float **)(iVar14 + 0x14);
  if ((((*(byte *)(iVar14 + 0x36) & 7) != 4) || (psVar6 == (short *)0x0)) ||
     ((pfVar5[5] - pfVar5[2] <= 6.0 || ((psVar6[1] == 0 && (*psVar6 == 0)))))) {
    fStack00000024 = *pfVar5;
    fStack00000028 = pfVar5[1];
    fStack0000002c = pfVar5[2];
    fStack00000018 = pfVar5[3];
    fStack0000001c = pfVar5[4];
    fStack00000020 = pfVar5[5];
  }
  else {
    iVar14 = 0;
    fVar3 = in_stack_00000088 - 1.0;
    fStack0000002c = 3.4028235e+38;
    fStack00000028 = 3.4028235e+38;
    fStack00000024 = 3.4028235e+38;
    fStack00000020 = -3.4028235e+38;
    fVar4 = in_stack_00000088 + 1.0;
    fStack0000001c = -3.4028235e+38;
    fStack00000018 = -3.4028235e+38;
    if (0 < psVar6[1]) {
      iVar15 = 0;
      do {
        FUN_0059c670(pfVar7,*(int *)(psVar6 + 6) + iVar15);
        FUN_0059c670(pfVar7,iVar15 + 0xc + *(int *)(psVar6 + 6));
        fVar10 = fStack00000020;
        if (((fVar3 <= in_stack_00000074) || (fVar3 <= param_2)) &&
           ((in_stack_00000074 <= fVar4 || (param_2 <= fVar4)))) {
          fVar2 = *(float *)(iVar15 + *(int *)(psVar6 + 6));
          iVar1 = iVar15 + *(int *)(psVar6 + 6);
          if (fStack00000024 < fVar2) {
            fVar2 = fStack00000024;
          }
          fVar8 = *(float *)(iVar1 + 4);
          if (fStack00000028 < *(float *)(iVar1 + 4)) {
            fVar8 = fStack00000028;
          }
          fVar9 = *(float *)(iVar1 + 8);
          if (fStack0000002c < *(float *)(iVar1 + 8)) {
            fVar9 = fStack0000002c;
          }
          fVar10 = *(float *)(iVar1 + 0xc);
          if (*(float *)(iVar1 + 0xc) < fStack00000018) {
            fVar10 = fStack00000018;
          }
          fVar11 = *(float *)(iVar1 + 0x10);
          if (*(float *)(iVar1 + 0x10) < fStack0000001c) {
            fVar11 = fStack0000001c;
          }
          fStack00000018 = fVar10;
          fStack0000001c = fVar11;
          fVar10 = *(float *)(iVar1 + 0x14);
          fStack00000024 = fVar2;
          fStack00000028 = fVar8;
          fStack0000002c = fVar9;
          if (*(float *)(iVar1 + 0x14) < fStack00000020) {
            fVar10 = fStack00000020;
          }
        }
        fStack00000020 = fVar10;
        iVar14 = iVar14 + 1;
        iVar15 = iVar15 + 0x1c;
      } while (iVar14 < psVar6[1]);
    }
    iVar14 = 0;
    pfVar13 = in_stack_00000090;
    if (0 < *psVar6) {
      iVar15 = 0;
      do {
        pfVar13 = (float *)(*(int *)(psVar6 + 4) + iVar15);
        in_stack_00000078 = *pfVar13 - pfVar13[3];
        in_stack_0000007c = pfVar13[1] - pfVar13[3];
        in_stack_00000080 = pfVar13[2] - pfVar13[3];
        in_stack_00000040 = *pfVar13 + pfVar13[3];
        in_stack_00000044 = pfVar13[1] + pfVar13[3];
        in_stack_00000048 = pfVar13[2] + pfVar13[3];
        FUN_0059c670(pfVar7,&stack0x00000078);
        FUN_0059c670(pfVar7,&stack0x00000040);
        fVar10 = fStack00000020;
        if (((fVar3 <= in_stack_00000074) || (fVar3 <= param_2)) &&
           ((in_stack_00000074 <= fVar4 || (param_2 <= fVar4)))) {
          pfVar13 = (float *)(*(int *)(psVar6 + 4) + iVar15);
          fVar2 = *(float *)(*(int *)(psVar6 + 4) + iVar15) - pfVar13[3];
          if (fStack00000024 < fVar2) {
            fVar2 = fStack00000024;
          }
          fVar8 = pfVar13[1] - pfVar13[3];
          if (fStack00000028 < pfVar13[1] - pfVar13[3]) {
            fVar8 = fStack00000028;
          }
          fVar9 = pfVar13[2] - pfVar13[3];
          if (fStack0000002c < pfVar13[2] - pfVar13[3]) {
            fVar9 = fStack0000002c;
          }
          fVar10 = pfVar13[3] + *pfVar13;
          if (pfVar13[3] + *pfVar13 < fStack00000018) {
            fVar10 = fStack00000018;
          }
          fVar11 = pfVar13[3] + pfVar13[1];
          if (pfVar13[3] + pfVar13[1] < fStack0000001c) {
            fVar11 = fStack0000001c;
          }
          fStack00000018 = fVar10;
          fStack0000001c = fVar11;
          fVar10 = pfVar13[3] + pfVar13[2];
          fStack00000024 = fVar2;
          fStack00000028 = fVar8;
          fStack0000002c = fVar9;
          if (pfVar13[3] + pfVar13[2] < fStack00000020) {
            fVar10 = fStack00000020;
          }
        }
        fStack00000020 = fVar10;
        iVar14 = iVar14 + 1;
        iVar15 = iVar15 + 0x14;
        pfVar13 = in_stack_00000090;
      } while (iVar14 < *psVar6);
    }
  }
  in_stack_00000068 = pfVar7[1] * pfVar7[1] + *pfVar7 * *pfVar7;
  fVar3 = pfVar7[5];
  fVar4 = pfVar7[4];
  in_stack_0000004c = pfVar7[9] * pfVar7[9] + pfVar7[8] * pfVar7[8];
  fStack0000000c = ((DAT_008d22b0 + fStack00000018) - (fStack00000024 - DAT_008d22b0)) * 0.5;
  fVar8 = ((DAT_008d22b0 + fStack0000001c) - (fStack00000028 - DAT_008d22b0)) * 0.5;
  fVar10 = ((DAT_008d22b0 + fStack00000020) - (fStack0000002c - DAT_008d22b0)) * 0.5;
  in_stack_00000050 = (DAT_008d22b0 + fStack00000018 + (fStack00000024 - DAT_008d22b0)) * 0.5;
  in_stack_00000054 = (DAT_008d22b0 + fStack0000001c + (fStack00000028 - DAT_008d22b0)) * 0.5;
  in_stack_00000058 = (DAT_008d22b0 + fStack00000020 + (fStack0000002c - DAT_008d22b0)) * 0.5;
  FUN_0059c670(pfVar7,&stack0x00000050);
  fVar2 = fStack0000000c * in_stack_00000068 + fStack0000000c * in_stack_00000068;
  fVar3 = fVar8 * (fVar3 * fVar3 + fVar4 * fVar4);
  fVar3 = fVar3 + fVar3;
  in_stack_00000068 = fVar10 * in_stack_0000004c + fVar10 * in_stack_0000004c;
  if ((fVar2 <= fVar3) || (fVar2 <= in_stack_00000068)) {
    in_stack_00000048 = 0.0;
    if (fVar3 <= in_stack_00000068) {
      fStack00000030 = pfVar7[8];
      fStack00000034 = pfVar7[9];
      in_stack_0000004c = fVar10 * 0.0;
      fStack00000018 = fStack00000030 * fVar10 + in_stack_0000005c;
      fStack0000001c = fStack00000034 * fVar10 + in_stack_00000060;
      fStack00000020 = in_stack_0000004c + in_stack_00000064;
      fStack00000024 = in_stack_0000005c - fStack00000030 * fVar10;
      fStack00000028 = in_stack_00000060 - fStack00000034 * fVar10;
      fStack0000002c = in_stack_00000064 - in_stack_0000004c;
      in_stack_00000040 = fStack00000030;
      in_stack_00000044 = fStack00000034;
      FUN_0059c910();
      fVar3 = (fStack00000030 * *pfVar7 + fStack00000034 * pfVar7[1]) * fStack0000000c;
      fStack0000000c = (fStack00000030 * pfVar7[1] - fStack00000034 * *pfVar7) * fStack0000000c;
      fStack00000014 = (fStack00000034 * pfVar7[5] + fStack00000030 * pfVar7[4]) * fVar8;
      fVar10 = (fStack00000030 * pfVar7[5] - fStack00000034 * pfVar7[4]) * fVar8;
    }
    else {
      fStack00000030 = pfVar7[4];
      fStack00000034 = pfVar7[5];
      in_stack_0000004c = fVar8 * 0.0;
      fStack00000018 = fStack00000030 * fVar8 + in_stack_0000005c;
      fStack0000001c = fStack00000034 * fVar8 + in_stack_00000060;
      fStack00000020 = in_stack_0000004c + in_stack_00000064;
      fStack00000024 = in_stack_0000005c - fStack00000030 * fVar8;
      fStack00000028 = in_stack_00000060 - fStack00000034 * fVar8;
      fStack0000002c = in_stack_00000064 - in_stack_0000004c;
      in_stack_00000040 = fStack00000030;
      in_stack_00000044 = fStack00000034;
      FUN_0059c910();
      fVar3 = (fStack00000030 * *pfVar7 + fStack00000034 * pfVar7[1]) * fStack0000000c;
      fStack0000000c = (fStack00000030 * pfVar7[1] - fStack00000034 * *pfVar7) * fStack0000000c;
      fStack00000014 = (fStack00000034 * pfVar7[9] + fStack00000030 * pfVar7[8]) * fVar10;
      fVar10 = (fStack00000030 * pfVar7[9] - fStack00000034 * pfVar7[8]) * fVar10;
    }
  }
  else {
    fStack00000030 = *pfVar7;
    fStack00000034 = pfVar7[1];
    in_stack_00000048 = 0.0;
    in_stack_0000004c = fStack0000000c * 0.0;
    fStack00000018 = fStack00000030 * fStack0000000c + in_stack_0000005c;
    fStack0000001c = in_stack_00000060 + fStack00000034 * fStack0000000c;
    fStack00000020 = in_stack_00000064 + in_stack_0000004c;
    fStack00000024 = in_stack_0000005c - fStack00000030 * fStack0000000c;
    fStack00000028 = in_stack_00000060 - fStack00000034 * fStack0000000c;
    fStack0000002c = in_stack_00000064 - in_stack_0000004c;
    in_stack_00000040 = fStack00000030;
    in_stack_00000044 = fStack00000034;
    FUN_0059c910();
    fVar3 = (fStack00000034 * pfVar7[5] + fStack00000030 * pfVar7[4]) * fVar8;
    fStack0000000c = (fStack00000030 * pfVar7[5] - fStack00000034 * pfVar7[4]) * fVar8;
    fStack00000014 = (fStack00000034 * pfVar7[9] + fStack00000030 * pfVar7[8]) * fVar10;
    fVar10 = (fStack00000030 * pfVar7[9] - fStack00000034 * pfVar7[8]) * fVar10;
  }
  if (fVar3 < 0.0) {
    fVar3 = -fVar3;
  }
  if (fStack00000014 < 0.0) {
    fStack00000014 = -fStack00000014;
  }
  fStack00000014 = fStack00000014 + fVar3;
  if (fStack0000000c < 0.0) {
    fStack0000000c = -fStack0000000c;
  }
  if (fVar10 < 0.0) {
    fVar10 = -fVar10;
  }
  fVar10 = fVar10 + fStack0000000c;
  fVar3 = fVar10 * fStack00000034;
  fVar4 = -fStack00000030 * fVar10;
  fVar10 = fVar10 * 0.0;
  fStack00000030 = fStack00000014 * fStack00000030;
  fStack00000034 = fStack00000014 * fStack00000034;
  fStack00000014 = fStack00000014 * 0.0;
  *pfVar13 = (fStack00000030 + fStack00000018) - fVar3;
  pfVar13[1] = (fStack0000001c + fStack00000034) - fVar4;
  pfVar13[2] = (fStack00000020 + fStack00000014) - fVar10;
  pfVar13[3] = (fStack00000024 - fStack00000030) - fVar3;
  pfVar13[4] = (fStack00000028 - fStack00000034) - fVar4;
  pfVar13[5] = (fStack0000002c - fStack00000014) - fVar10;
  pfVar13[6] = (fStack00000024 - fStack00000030) + fVar3;
  pfVar13[7] = (fStack00000028 - fStack00000034) + fVar4;
  pfVar13[8] = (fStack0000002c - fStack00000014) + fVar10;
  pfVar13[9] = fStack00000030 + fStack00000018 + fVar3;
  pfVar13[10] = fStack00000034 + fStack0000001c + fVar4;
  pfVar13[0xb] = fStack00000014 + fStack00000020 + fVar10;
  pfVar13[0xb] = in_stack_00000088;
  pfVar13[2] = in_stack_00000088;
  pfVar13[8] = in_stack_00000088;
  pfVar13[5] = in_stack_00000088;
  return 1;
}

