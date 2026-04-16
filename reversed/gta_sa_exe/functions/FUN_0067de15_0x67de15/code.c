/*
 * Decompiled function
 * Entry address: 0x67de15
 * Signature: undefined FUN_0067de15(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _atexit @ 0x821d1e | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: thunk_FUN_00401c9d @ 0x4185c0 | (global)
 * CALLEE: FUN_0055ea10 @ 0x55ea10 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059af80 @ 0x59af80 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined * | undefined
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0067de15(undefined4 *param_1,int param_2,float *param_3,float *param_4,undefined1 *param_5,
                char param_6,char param_7,char param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  byte bVar9;
  char cVar10;
  uint in_EAX;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float10 fVar17;
  int iStack_68;
  undefined *puStack_64;
  int iStack_60;
  float fStack_54;
  float fStack_50;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if ((in_EAX & 1) == 0) {
    DAT_00c19630 = DAT_00c19630 | 1;
    _DAT_00c19628 = 0;
    _DAT_00c1962c = 0;
    _atexit((_func_4879 *)&LAB_008569a0);
  }
  iStack_68 = 0;
  iVar11 = FUN_00601070();
  iStack_60 = 0;
  if ((*(int *)(param_2 + 0x480) != 0) && (iVar12 = FUN_00601070(), iVar12 == 0)) {
    FUN_00559af0(0);
    iStack_60 = FUN_00821b40();
  }
  puStack_64 = &DAT_00c19518;
  if (param_7 == '\0') {
    if (param_8 != '\0') {
      puStack_64 = &DAT_00c19578;
    }
  }
  else {
    puStack_64 = &DAT_00c19548;
  }
  pfVar13 = (float *)FUN_0059c890(&fStack_30,*(undefined4 *)(param_2 + 0x14),puStack_64 + 0x18);
  fVar1 = pfVar13[1];
  fVar2 = *pfVar13;
  fVar3 = pfVar13[2];
  piVar4 = (int *)*param_1;
  fVar5 = *(float *)(puStack_64 + 0x24);
  do {
    do {
      if (piVar4 == (int *)0x0) {
        return iStack_68;
      }
      iVar12 = *piVar4;
      piVar4 = (int *)piVar4[1];
    } while (((*(short *)(iVar12 + 0x2c) == DAT_00b7cd78) ||
             (*(short *)(iVar12 + 0x2c) = DAT_00b7cd78, (*(byte *)(iVar12 + 0x1c) & 1) == 0)) ||
            ((((bVar9 = *(byte *)(iVar12 + 0x36) & 7, bVar9 != 1 &&
               (((bVar9 != 4 ||
                 ((((*(uint *)(iVar12 + 0x1c) & 4) == 0 &&
                   ((*(uint *)(iVar12 + 0x1c) & 0x40000) == 0)) &&
                  ((*(byte *)(iVar12 + 0x40) & 4) == 0)))) ||
                ((*(byte *)(iVar12 + 0x40) & 0x40) != 0)))) &&
              ((bVar9 != 2 ||
               ((((param_7 == '\0' && (param_8 == '\0')) &&
                 ((iVar11 == 0 || (*(int *)(iVar12 + 0x594) != 5)))) &&
                ((*(int *)(iVar12 + 0x594) != 6 ||
                 (fVar17 = (float10)FUN_004082c0(), (float10)0.1 <= fVar17)))))))) ||
             (pfVar13 = (float *)FUN_00534250(auStack_24),
             *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar12 + 0x22)] + 0x14) + 0x24) + fVar5
             <= SQRT((fVar1 - pfVar13[1]) * (fVar1 - pfVar13[1]) +
                     (fVar3 - pfVar13[2]) * (fVar3 - pfVar13[2]) +
                     (fVar2 - *pfVar13) * (fVar2 - *pfVar13))))));
    param_1._0_2_ = -1;
    if (((*(byte *)(iVar12 + 0x36) & 7) == 2) && (*(int *)(iVar12 + 0x594) == 5)) {
      iVar14 = FUN_00535300();
      param_1._0_2_ = **(short **)(iVar14 + 0x2c);
      iVar14 = FUN_00535300();
      **(undefined2 **)(iVar14 + 0x2c) = 0;
    }
    if (*(int *)(iVar12 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar12 + 0x14));
    }
    uVar16 = *(undefined4 *)(iVar12 + 0x14);
    uVar6 = *(undefined4 *)(param_2 + 0x14);
    uVar15 = FUN_00535300(&DAT_00b9acd0,0,0,0);
    iVar14 = thunk_FUN_00401c9d(uVar6,puStack_64,uVar16,uVar15);
    if (0 < iVar14) {
      if ((param_7 != '\0') || (param_8 != '\0')) {
        if (((*(byte *)(iVar12 + 0x36) & 7) == 2) && (-1 < (short)param_1)) {
          iVar11 = FUN_00535300();
          **(short **)(iVar11 + 0x2c) = (short)param_1;
        }
        return iVar12;
      }
      fStack_30 = DAT_00b9acd0 - *param_3;
      iVar14 = *(int *)(param_2 + 0x14);
      fStack_2c = DAT_00b9acd4 - param_3[1];
      fStack_28 = DAT_00b9acd8 - param_3[2];
      if (DAT_00b9acf1 == '\0') {
LAB_0067e59a:
        if (((*(byte *)(iVar12 + 0x36) & 7) == 2) && (-1 < (short)param_1)) {
          iVar11 = FUN_00535300();
          **(short **)(iVar11 + 0x2c) = (short)param_1;
        }
        return 1;
      }
      if (((((((DAT_00b9acf1 == '\x01') || (DAT_00b9acf1 == '\x02')) || (DAT_00b9acf1 == '\x03')) ||
            ((DAT_00b9acd8 < param_3[2] != (DAT_00b9acd8 == param_3[2]) &&
             (0.0 <= fStack_30 * *(float *)(iVar14 + 0x10) +
                     fStack_2c * *(float *)(iVar14 + 0x14) + fStack_28 * *(float *)(iVar14 + 0x18)))
            )) || (cVar10 = FUN_0055ea10(DAT_00b9acf3), fVar8 = DAT_00b9ace8,
                  fStack_50 = DAT_00b9ace4, fStack_54 = DAT_00b9ace0, cVar10 == '\0')) ||
          (((DAT_00b9acf1 == '\x04' || (DAT_00b9acf1 == '\n')) || (DAT_00b9acf1 == '\x10')))) ||
         (((param_6 == '\0' || (0 < iStack_60)) &&
          (((DAT_00b9acf1 == '\x05' || ((DAT_00b9acf1 == '\v' || (DAT_00b9acf1 == '\x11')))) ||
           (((0 < iStack_60 && ((param_6 == '\0' || (1 < iStack_60)))) &&
            ((DAT_00b9acf1 == '\x06' || ((DAT_00b9acf1 == '\f' || (DAT_00b9acf1 == '\x12')))))))))))
         ) {
        if ((DAT_00b9acf1 == '\0') ||
           ((((DAT_00b9acf1 == '\x01' || (DAT_00b9acf1 == '\x02')) || (DAT_00b9acf1 == '\x03')) ||
            ((DAT_00b9acf1 == '\x04' || (DAT_00b9acf1 == '\n')))))) goto LAB_0067e59a;
        goto LAB_0067e55b;
      }
      if (((0.05 < DAT_00b9ace0) || (DAT_00b9ace0 < -0.05)) ||
         ((0.05 < DAT_00b9ace4 || (DAT_00b9ace4 < -0.05)))) {
        iVar7 = *(int *)(param_2 + 0x14);
        iVar14 = iVar7 + 0x30;
        if (iVar7 == 0) {
          iVar14 = param_2 + 4;
        }
        pfVar13 = (float *)FUN_0040fe60(auStack_18,&DAT_00b9acd0,iVar14);
        if (fVar8 * 0.0 + *pfVar13 * fStack_54 + pfVar13[1] * fStack_50 < 0.0) {
          fStack_54 = fStack_54 * -1.0;
          fStack_50 = fStack_50 * -1.0;
          fVar8 = fVar8 * -1.0;
        }
        if (0.3 < fStack_54 * *(float *)(iVar7 + 0x10) +
                  fVar8 * *(float *)(iVar7 + 0x18) + fStack_50 * *(float *)(iVar7 + 0x14)) {
          fVar17 = (float10)fpatan(-(float10)fStack_54,(float10)fStack_50);
          *param_3 = DAT_00b9acd0;
          param_3[1] = DAT_00b9acd4;
          param_3[2] = DAT_00b9acd8;
          *param_4 = (float)fVar17;
          goto LAB_0067e355;
        }
      }
      else {
        *param_3 = DAT_00b9acd0;
        param_3[1] = DAT_00b9acd4;
        param_3[2] = DAT_00b9acd8;
        *param_4 = *(float *)(param_2 + 0x558);
LAB_0067e355:
        *param_5 = DAT_00b9acf3;
        iStack_68 = iVar12;
      }
      FUN_0059bbc0(*(undefined4 *)(param_2 + 0x14));
      FUN_0059af80(DAT_00b9acd0,DAT_00b9acd4,DAT_00b9acd8);
      uVar16 = FUN_00535300(&DAT_00b9acd0,0,0,0);
      uVar16 = FUN_00411990(uVar16);
      iVar14 = thunk_FUN_00401c9d(&DAT_00c195e8,&DAT_00c195a8,uVar16);
      fVar8 = DAT_00b9ace8;
      fStack_50 = DAT_00b9ace4;
      fStack_54 = DAT_00b9ace0;
      if (0 < iVar14) {
        if ((((0.05 < DAT_00b9ace0) || (DAT_00b9ace0 < -0.05)) || (0.05 < DAT_00b9ace4)) ||
           (DAT_00b9ace4 < -0.05)) {
          iVar7 = *(int *)(param_2 + 0x14);
          iVar14 = iVar7 + 0x30;
          if (iVar7 == 0) {
            iVar14 = param_2 + 4;
          }
          pfVar13 = (float *)FUN_0040fe60(auStack_c,&DAT_00b9acd0,iVar14);
          if (fVar8 * 0.0 + *pfVar13 * fStack_54 + pfVar13[1] * fStack_50 < 0.0) {
            fStack_54 = fStack_54 * -1.0;
            fStack_50 = fStack_50 * -1.0;
            fVar8 = fVar8 * -1.0;
          }
          if (0.3 < fStack_54 * *(float *)(iVar7 + 0x10) +
                    fVar8 * *(float *)(iVar7 + 0x18) + fStack_50 * *(float *)(iVar7 + 0x14)) {
            fVar17 = (float10)fpatan(-(float10)fStack_54,(float10)fStack_50);
            *param_3 = DAT_00b9acd0;
            param_3[1] = DAT_00b9acd4;
            param_3[2] = DAT_00b9acd8;
            *param_4 = (float)fVar17;
            *param_5 = DAT_00b9acf3;
            iStack_68 = iVar12;
          }
        }
        else {
          *param_3 = DAT_00b9acd0;
          param_3[1] = DAT_00b9acd4;
          param_3[2] = DAT_00b9acd8;
          *param_5 = DAT_00b9acf3;
        }
      }
    }
LAB_0067e55b:
    if (((*(byte *)(iVar12 + 0x36) & 7) == 2) && (-1 < (short)param_1)) {
      iVar12 = FUN_00535300();
      **(short **)(iVar12 + 0x2c) = (short)param_1;
    }
  } while( true );
}

