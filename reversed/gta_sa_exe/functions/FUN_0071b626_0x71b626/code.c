/*
 * Decompiled function
 * Entry address: 0x71b626
 * Signature: undefined FUN_0071b626(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0071b626(undefined4 param_1,float param_2,uint param_3,uint param_4,undefined4 param_5,
                 float param_6,float param_7,undefined4 param_8,float param_9,uint param_10,
                 uint param_11,float param_12,float param_13,float param_14,float param_15,
                 float param_16,undefined4 param_17,undefined4 param_18,undefined4 param_19,
                 float param_20,float param_21,float param_22,float param_23,float param_24,
                 float param_25,float param_26,float param_27,float param_28,float param_29,
                 float param_30,undefined4 param_31,float param_32)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  float10 fVar14;
  float in_stack_00000094;
  int in_stack_000000a8;
  float in_stack_000000ac;
  float in_stack_000000b0;
  float in_stack_000000b4;
  float in_stack_000000b8;
  float in_stack_000000bc;
  float in_stack_000000c0;
  float in_stack_000000c4;
  float in_stack_000000c8;
  float in_stack_000000cc;
  float in_stack_000000d0;
  float in_stack_000000d4;
  undefined4 in_stack_000000d8;
  float in_stack_000000dc;
  float in_stack_000000e0;
  float in_stack_000000e4;
  float in_stack_000000e8;
  undefined1 in_stack_000000ec;
  char in_stack_000000f0;
  int in_stack_000000f4;
  undefined1 in_stack_000000f8;
  
  param_5 = SQRT(in_stack_000000b8 * in_stack_000000b8 +
                 in_stack_000000bc * in_stack_000000bc + in_stack_000000c0 * in_stack_000000c0);
  param_8 = SQRT(in_stack_000000c4 * in_stack_000000c4 +
                 in_stack_000000c8 * in_stack_000000c8 + in_stack_000000cc * in_stack_000000cc);
  iVar5 = FUN_00821b40();
  iVar4 = in_stack_000000f4;
  uVar11 = iVar5 * in_stack_000000f4;
  param_3 = uVar11;
  iVar5 = FUN_00821b40();
  param_4 = iVar5 * iVar4;
  if (3 < uVar11) {
    param_3 = 3;
    uVar11 = 3;
  }
  if (3 < param_4) {
    param_4 = 3;
  }
  if (in_stack_000000f0 != '\0') {
    if (1 < uVar11) {
      param_3 = 1;
      uVar11 = 1;
    }
    if (1 < param_4) {
      param_4 = 1;
    }
  }
  uVar8 = param_4;
  param_13 = (float)(int)uVar11;
  if ((int)uVar11 < 0) {
    param_13 = param_13 + 4.2949673e+09;
  }
  param_7 = param_5 / param_13;
  param_14 = (float)(int)param_4;
  if ((int)param_4 < 0) {
    param_14 = param_14 + 4.2949673e+09;
  }
  param_6 = param_8 / param_14;
  param_9 = (float)param_4;
  param_16 = param_7;
  fVar14 = (float10)FUN_005696c0(in_stack_000000ac,in_stack_000000b0,in_stack_000000b4,
                                 (int)&param_1 + 3,0);
  iVar4 = in_stack_000000a8;
  param_15 = (float)fVar14;
  if (param_1._3_1_ == '\0') {
    param_15 = in_stack_000000b4 - _FUN_00858ca0;
  }
  param_11 = 0;
  if (uVar11 != 0) {
    do {
      param_10 = 0;
      if (uVar8 != 0) {
        fVar1 = (float)(int)param_11;
        if ((int)param_11 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        param_9 = (fVar1 * param_5) / param_13;
        do {
          fVar1 = (float)(int)param_10;
          if ((int)param_10 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          uVar11 = 0;
          param_12 = (fVar1 * param_8) / param_14;
          do {
            iVar5 = 0;
            pcVar6 = &DAT_00c71c65;
            do {
              if (*pcVar6 == '\0') {
                iVar12 = iVar5 * 0x70;
                pfVar13 = (float *)(&DAT_00c71bf8 + iVar5 * 0x1c);
                if (pfVar13 != (float *)0x0) {
                  fVar2 = 1.0 / param_8;
                  (&DAT_00c71c64)[iVar12] = (char)uVar11;
                  *pfVar13 = fVar2 * in_stack_000000c4 * param_6;
                  (&DAT_00c71bfc)[iVar5 * 0x1c] = fVar2 * in_stack_000000c8 * param_6;
                  (&DAT_00c71c00)[iVar5 * 0x1c] = fVar2 * in_stack_000000cc * param_6;
                  param_2 = 1.0 / param_5;
                  (&DAT_00c71c18)[iVar5 * 0x1c] = param_2 * in_stack_000000b8 * param_7;
                  (&DAT_00c71c1c)[iVar5 * 0x1c] = param_2 * in_stack_000000bc * param_7;
                  (&DAT_00c71c20)[iVar5 * 0x1c] = param_2 * in_stack_000000c0 * param_7;
                  puVar7 = (undefined4 *)
                           FUN_0059c730(&stack0x00000098,pfVar13,&DAT_00c71c18 + iVar5 * 0x1c);
                  param_17 = *puVar7;
                  param_18 = puVar7[1];
                  param_19 = puVar7[2];
                  FUN_0059c910();
                  fVar3 = param_6 * *(float *)(&DAT_00c71b30 + uVar11 * 8) + param_12;
                  (&DAT_00c71c08)[iVar5 * 0x1c] = param_17;
                  (&DAT_00c71c0c)[iVar5 * 0x1c] = param_18;
                  fVar1 = *(float *)(&DAT_00c71b34 + uVar11 * 8);
                  (&DAT_00c71c10)[iVar5 * 0x1c] = param_19;
                  fVar1 = param_7 * fVar1 + param_9;
                  (&DAT_00c71c28)[iVar5 * 0x1c] =
                       fVar2 * in_stack_000000c4 * fVar3 + param_2 * in_stack_000000b8 * fVar1 +
                       in_stack_000000ac;
                  (&DAT_00c71c2c)[iVar5 * 0x1c] =
                       fVar2 * in_stack_000000c8 * fVar3 + param_2 * in_stack_000000bc * fVar1 +
                       in_stack_000000b0;
                  (&DAT_00c71c30)[iVar5 * 0x1c] =
                       fVar2 * in_stack_000000cc * fVar3 + param_2 * in_stack_000000c0 * fVar1 +
                       in_stack_000000b4;
                  uVar8 = _rand();
                  param_32 = (float)(int)((uVar8 & 0x7f) - 0x40) * 0.0015;
                  uVar8 = _rand();
                  pfVar13 = (float *)(&DAT_00c71c40 + iVar5 * 0x1c);
                  param_29 = in_stack_000000d0 + param_32;
                  *pfVar13 = param_29;
                  param_30 = in_stack_000000d4 + (float)(int)((uVar8 & 0x7f) - 0x40) * 0.0015;
                  (&DAT_00c71c44)[iVar5 * 0x1c] = param_30;
                  param_31 = in_stack_000000d8;
                  (&DAT_00c71c48)[iVar5 * 0x1c] = in_stack_000000d8;
                  if (in_stack_000000e8 != 0.0) {
                    param_20 = (float)(&DAT_00c71c28)[iVar5 * 0x1c] - in_stack_000000dc;
                    param_21 = (float)(&DAT_00c71c2c)[iVar5 * 0x1c] - in_stack_000000e0;
                    param_22 = (float)(&DAT_00c71c30)[iVar5 * 0x1c] - in_stack_000000e4;
                    param_26 = param_20;
                    param_27 = param_21;
                    param_28 = param_22;
                    FUN_0059c910();
                    in_stack_00000094 = param_22 * in_stack_000000e8;
                    *pfVar13 = param_20 * in_stack_000000e8 + *pfVar13;
                    (&DAT_00c71c44)[iVar5 * 0x1c] =
                         param_21 * in_stack_000000e8 + (float)(&DAT_00c71c44)[iVar5 * 0x1c];
                    (&DAT_00c71c48)[iVar5 * 0x1c] =
                         in_stack_00000094 + (float)(&DAT_00c71c48)[iVar5 * 0x1c];
                  }
                  uVar8 = _rand();
                  uVar9 = _rand();
                  param_23 = (float)(int)((uVar9 & 0x7f) - 0x40) * 0.002;
                  param_24 = (float)(int)((uVar8 & 0x7f) - 0x40) * 0.002;
                  uVar8 = _rand();
                  (&DAT_00c71c4c)[iVar5 * 0x1c] = param_23;
                  param_25 = (float)(int)((uVar8 & 0x7f) - 0x40) * 0.002;
                  (&DAT_00c71c50)[iVar5 * 0x1c] = param_24;
                  (&DAT_00c71c54)[iVar5 * 0x1c] = param_25;
                  if (iVar4 == 0) {
LAB_0071bb6d:
                    (&DAT_00c71c58)[iVar5 * 0x1c] = DAT_00b7cb84;
                  }
                  else if (iVar4 == 1) {
                    uVar10 = FUN_00821b40();
                    (&DAT_00c71c58)[iVar5 * 0x1c] = uVar10;
                  }
                  else if (iVar4 == 2) goto LAB_0071bb6d;
                  (&DAT_00c71c5c)[iVar5 * 0x1c] = param_15;
                  (&DAT_00c71c66)[iVar12] = in_stack_000000ec;
                  (&DAT_00c71c60)[iVar5 * 0x1c] = param_16;
                  (&DAT_00c71c67)[iVar12] = in_stack_000000f8;
                  (&DAT_00c71c65)[iVar12] = 1;
                  uVar8 = param_4;
                }
                break;
              }
              pcVar6 = pcVar6 + 0x70;
              iVar5 = iVar5 + 1;
            } while ((int)pcVar6 < 0xc73015);
            uVar11 = uVar11 + 1;
          } while (uVar11 < 5);
          param_10 = param_10 + 1;
          uVar11 = param_3;
        } while (param_10 < uVar8);
      }
      param_11 = param_11 + 1;
    } while (param_11 < uVar11);
  }
  return;
}

