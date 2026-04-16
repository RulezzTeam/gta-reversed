/*
 * Decompiled function
 * Entry address: 0x428053
 * Signature: undefined FUN_00428053(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_0044db00 @ 0x44db00 | (global)
 * CALLEE: FUN_004226f0 @ 0x4226f0 | (global)
 * TYPE: float * | float
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: char | char
 */

undefined4 FUN_00428053(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint in_EAX;
  short *psVar7;
  short *psVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  short *psVar12;
  int iVar13;
  float *extraout_EDX;
  int iVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float fStack00000010;
  float fStack00000018;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  float fStack00000028;
  float fStack0000002c;
  float fStack00000030;
  float fStack00000034;
  float fStack00000038;
  float fStack0000003c;
  int in_stack_00000044;
  float fStack00000048;
  uint in_stack_0000004c;
  uint in_stack_00000050;
  uint in_stack_00000054;
  char in_stack_00000058;
  char in_stack_0000005c;
  char in_stack_00000060;
  char in_stack_00000064;
  float in_stack_00000068;
  float *in_stack_0000006c;
  float *in_stack_00000070;
  float *in_stack_00000074;
  float *in_stack_00000078;
  float *in_stack_0000007c;
  
  if ((short)in_stack_0000004c == -1) {
    return 0;
  }
  if (*(int *)(in_stack_00000044 + 0x594) == 10) {
    fStack0000003c = 0.34906587;
    fStack00000038 = 0.69813174;
    fStack00000030 = 50.0;
  }
  else {
    fStack0000003c = 0.5235988;
    fStack00000038 = 1.0471976;
    fStack00000030 = 40.0;
  }
  *in_stack_00000070 = 1.0;
  iVar13 = ((in_EAX & 0xffff) >> 10) * 4;
  if (*(int *)(&DAT_0096f854 + iVar13) == 0) {
    return 0;
  }
  iVar14 = ((in_stack_0000004c & 0xffff) >> 10) * 4;
  if (*(int *)(&DAT_0096f854 + iVar14) == 0) {
    return 0;
  }
  psVar12 = (short *)((in_EAX & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + iVar13));
  psVar7 = (short *)((in_stack_0000004c & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + iVar14));
  fVar4 = (float)(int)*psVar12 * 0.125;
  iVar14 = *(int *)(in_stack_00000044 + 0x14);
  pfVar11 = (float *)(iVar14 + 0x30);
  fStack00000048 = (float)(int)psVar12[1] * 0.125;
  iVar13 = iVar14 + 0x30;
  if (iVar14 == 0) {
    pfVar11 = (float *)(in_stack_00000044 + 4);
    pfVar10 = (float *)(in_stack_00000044 + 4);
    iVar13 = in_stack_00000044 + 4;
    iVar14 = in_stack_00000044 + 4;
  }
  else {
    pfVar10 = (float *)(iVar14 + 0x30);
    iVar14 = iVar14 + 0x30;
  }
  fVar5 = SQRT((fVar4 - *pfVar11) * (fVar4 - *pfVar10) +
               (fStack00000048 - *(float *)(iVar13 + 4)) * (fStack00000048 - *(float *)(iVar14 + 4))
              );
  *in_stack_00000078 = fVar5;
  if (60.0 < fVar5) {
    return 0;
  }
  if ((short)in_stack_00000050 != -1) {
    psVar8 = (short *)((in_stack_00000050 & 0x3ff) * 0xe +
                      *(int *)(FUN_0096f974 + ((in_stack_00000050 & 0xffff) >> 10) * 4));
    fVar5 = (float)(int)psVar7[1] * 0.125 - (float)(int)psVar8[1] * 0.125;
    fVar6 = (float)(int)*psVar7 * 0.125 - (float)(int)*psVar8 * 0.125;
    if (fVar5 * fVar5 + fVar6 * fVar6 < 100.0) {
      psVar7 = psVar8;
      in_stack_0000005c = in_stack_00000060;
    }
    if (((short)in_stack_00000054 != -1) &&
       (psVar8 = (short *)((in_stack_00000054 & 0x3ff) * 0xe +
                          *(int *)(FUN_0096f974 + ((in_stack_00000054 & 0xffff) >> 10) * 4)),
       fVar5 = (float)(int)psVar7[1] * 0.125 - (float)(int)psVar8[1] * 0.125,
       fVar6 = (float)(int)*psVar7 * 0.125 - (float)(int)*psVar8 * 0.125,
       fVar5 * fVar5 + fVar6 * fVar6 < 100.0)) {
      psVar7 = psVar8;
      in_stack_0000005c = in_stack_00000064;
    }
  }
  fStack00000018 = (float)(int)*psVar7 * 0.125;
  fStack0000001c = (float)(int)psVar7[1] * 0.125;
  fStack00000034 = (float)(int)*(char *)((int)psVar7 + 9);
  fStack0000002c = (float)(int)(char)psVar12[4] * 0.01 * (float)(int)in_stack_00000058;
  fStack00000028 = (float)(int)*(char *)((int)psVar12 + 9) * 0.01 * (float)(int)in_stack_00000058;
  fStack00000020 = (float)(int)(char)psVar7[4] * 0.01 * (float)(int)in_stack_0000005c;
  fStack00000024 = (float)(int)fStack00000034 * 0.01 * (float)(int)in_stack_0000005c;
  fVar15 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)(in_stack_00000044 + 0x14) + 0x10),
                                 *(undefined4 *)(*(int *)(in_stack_00000044 + 0x14) + 0x14));
  fVar6 = fStack00000024;
  fVar5 = fStack00000020;
  fStack00000034 = (float)fVar15;
  fVar15 = (float10)FUN_0053cc70(fStack00000020,fStack00000024);
  fVar15 = (float10)fStack00000034 - fVar15;
  if ((float10)3.1415927 < fVar15) {
    do {
      fVar15 = fVar15 - (float10)6.2831855;
    } while ((float10)3.1415927 < fVar15);
  }
  if (fVar15 < (float10)-3.1415927) {
    do {
      fVar15 = fVar15 + (float10)6.2831855;
    } while (fVar15 < (float10)-3.1415927);
  }
  fStack00000034 = (float)fVar15;
  fVar16 = fVar15;
  if (fVar15 < (float10)0.0) {
    fVar16 = -fVar15;
  }
  if (fVar16 < (float10)fStack0000003c) {
    return 0;
  }
  if ((3 < (byte)((*(byte *)((int)psVar7 + 0xb) >> 3 & 7) + (*(byte *)((int)psVar7 + 0xb) & 7))) &&
     (3 < (byte)((*(byte *)((int)psVar12 + 0xb) >> 3 & 7) + (*(byte *)((int)psVar12 + 0xb) & 7)))) {
    fVar16 = fVar15;
    if (fVar15 < (float10)0.0) {
      fVar16 = -fVar15;
    }
    if (fVar16 < (float10)fStack00000038) {
      return 0;
    }
  }
  *in_stack_00000074 = (float)fVar15;
  fVar15 = (float10)FUN_0044db00();
  fStack0000003c = (float)(uint)(*(byte *)((int)psVar12 + 0xb) & 7);
  fVar1 = (float)((((float10)(int)fStack0000003c - (float10)1.0) + fVar15) * (float10)fStack00000028
                  * (float10)5.4 + (float10)fVar4);
  fVar15 = (float10)FUN_0044db00();
  fStack0000003c = (float)(uint)(*(byte *)((int)psVar12 + 0xb) & 7);
  fVar2 = (float)((float10)fStack00000048 -
                 (((float10)(int)fStack0000003c - (float10)1.0) + fVar15) * (float10)fStack0000002c
                 * (float10)5.4);
  fVar15 = (float10)FUN_0044db00();
  fStack0000003c = (float)(uint)(*(byte *)((int)psVar12 + 0xb) >> 3 & 7);
  fVar3 = (float)((float10)fVar4 -
                 (((float10)(int)fStack0000003c - (float10)1.0) + fVar15) * (float10)fStack00000028
                 * (float10)5.4);
  fVar15 = (float10)FUN_0044db00();
  fVar15 = (((float10)(*(byte *)((int)psVar12 + 0xb) >> 3 & 7) - (float10)1.0) + fVar15) *
           (float10)fStack0000002c * (float10)5.4 + (float10)fStack00000048;
  if ((fVar15 - (float10)fStack0000001c) * (fVar15 - (float10)fStack0000001c) +
      ((float10)fVar3 - (float10)fStack00000018) * ((float10)fVar3 - (float10)fStack00000018) <=
      ((float10)fVar2 - (float10)fStack0000001c) * ((float10)fVar2 - (float10)fStack0000001c) +
      ((float10)fVar1 - (float10)fStack00000018) * ((float10)fVar1 - (float10)fStack00000018)) {
    fStack00000010 = (float)fVar15;
    fVar9 = fVar3;
    fStack00000038 = fVar2;
    fStack0000003c = fVar1;
  }
  else {
    fVar9 = fVar1;
    fStack00000010 = fVar2;
    fStack00000038 = (float)fVar15;
    fStack0000003c = fVar3;
  }
  fVar1 = fStack0000003c - fVar9;
  fVar3 = fStack00000038 - fStack00000010;
  fVar2 = SQRT(fVar1 * fVar1 + fVar3 * fVar3);
  if (11.0 < fVar2) {
    fVar2 = 11.0 / fVar2;
    fStack0000003c = fVar2 * fVar1 + fVar9;
    fStack00000038 = fVar2 * fVar3 + fStack00000010;
  }
  fVar15 = (float10)FUN_0044db00();
  fVar1 = (float)((((float10)(*(byte *)((int)psVar7 + 0xb) & 7) - (float10)1.0) + fVar15) *
                  (float10)fStack00000024 * (float10)5.4 + (float10)fStack00000018);
  fVar15 = (float10)FUN_0044db00();
  fVar2 = (float)((float10)fStack0000001c -
                 (((float10)(*(byte *)((int)psVar7 + 0xb) & 7) - (float10)1.0) + fVar15) *
                 (float10)fStack00000020 * (float10)5.4);
  fVar15 = (float10)FUN_0044db00();
  fVar3 = (float)((float10)fStack00000018 -
                 (((float10)(*(byte *)((int)psVar7 + 0xb) >> 3 & 7) - (float10)1.0) + fVar15) *
                 (float10)fStack00000024 * (float10)5.4);
  fVar15 = (float10)FUN_0044db00();
  fStack00000018 = (float)(uint)(*(byte *)((int)psVar7 + 0xb) >> 3 & 7);
  fVar15 = (((float10)(int)fStack00000018 - (float10)1.0) + fVar15) * (float10)fStack00000020 *
           (float10)5.4 + (float10)fStack0000001c;
  fVar16 = (float10)fVar2 - (float10)fStack00000048;
  fVar17 = (float10)fVar1 - (float10)fVar4;
  fVar18 = fVar15 - (float10)fStack00000048;
  fVar19 = (float10)fVar3 - (float10)fVar4;
  fStack0000001c = fVar1;
  fStack00000048 = fVar2;
  if (fVar18 * fVar18 + fVar19 * fVar19 <= fVar16 * fVar16 + fVar17 * fVar17) {
    fStack0000001c = fVar3;
    fStack00000048 = (float)fVar15;
  }
  fVar4 = fStack0000002c - fStack00000020;
  if (fVar4 < 0.0) {
    fVar4 = -fVar4;
  }
  if (fVar4 < 0.1) {
    fVar4 = fStack00000028 - fStack00000024;
    if (fVar4 < 0.0) {
      fVar4 = -fVar4;
    }
    if (fVar4 != 0.0) {
      *in_stack_0000007c = fVar9;
      in_stack_0000007c[1] = fStack00000010;
      pfVar11 = in_stack_0000007c;
      goto LAB_004287ce;
    }
  }
  FUN_004226f0(fVar9,fStack00000010,fStack0000002c,fStack00000028,fStack0000001c,fStack00000048,
               fVar5,fVar6,in_stack_0000007c,in_stack_0000007c + 1);
  pfVar11 = extraout_EDX;
LAB_004287ce:
  if (*in_stack_00000078 < fStack00000030) {
    fVar4 = fStack00000034 * 0.63661975;
    fVar5 = fVar4;
    if (fVar4 < 0.0) {
      fVar5 = -fVar4;
    }
    if (fVar5 <= 1.0) {
      if (fVar4 < 0.0) {
        fVar4 = -fVar4;
      }
    }
    else {
      fVar4 = 1.0;
    }
    *in_stack_00000070 =
         1.0 - ((fStack00000030 - *in_stack_00000078) / fStack00000030) * fVar4 * 0.6;
  }
  fVar4 = fStack00000034 * 0.63661975;
  fVar5 = fVar4;
  if (fVar4 < 0.0) {
    fVar5 = -fVar4;
  }
  if (fVar5 <= 1.0) {
    if (fVar4 < 0.0) {
      fVar4 = -fVar4;
    }
  }
  else {
    fVar4 = 1.0;
  }
  in_stack_00000068 = in_stack_00000068 * 0.033333335;
  if ((1.0 < in_stack_00000068) || (0.2 <= in_stack_00000068)) {
    if (1.0 < in_stack_00000068) {
      in_stack_00000068 = 1.0;
    }
  }
  else {
    in_stack_00000068 = 0.2;
  }
  if (in_stack_00000068 * fVar4 * 20.0 <= *in_stack_00000078) {
    iVar14 = *(int *)(in_stack_00000044 + 0x14);
    iVar13 = iVar14 + 0x30;
    if (iVar14 == 0) {
      iVar13 = in_stack_00000044 + 4;
      pfVar11 = (float *)(in_stack_00000044 + 4);
    }
    else {
      pfVar11 = (float *)(iVar14 + 0x30);
    }
    FUN_0053cc70(fStack0000003c - *pfVar11,fStack00000038 - *(float *)(iVar13 + 4));
    *in_stack_0000006c = (float)extraout_ST0_00;
    return 1;
  }
  iVar14 = *(int *)(in_stack_00000044 + 0x14);
  iVar13 = iVar14 + 0x30;
  if (iVar14 == 0) {
    iVar13 = in_stack_00000044 + 4;
    pfVar10 = (float *)(in_stack_00000044 + 4);
  }
  else {
    pfVar10 = (float *)(iVar14 + 0x30);
  }
  FUN_0053cc70(*pfVar11 - *pfVar10,in_stack_0000007c[1] - *(float *)(iVar13 + 4));
  *in_stack_0000006c = (float)extraout_ST0;
  return 1;
}

