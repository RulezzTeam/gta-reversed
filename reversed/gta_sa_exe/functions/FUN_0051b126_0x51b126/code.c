/*
 * Decompiled function
 * Entry address: 0x51b126
 * Signature: undefined FUN_0051b126(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00407e04 @ 0x517130 | (global)
 * CALLEE: FUN_0050d860 @ 0x50d860 | (global)
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: thunk_FUN_004058ee @ 0x509a30 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00517400 @ 0x517400 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_0050dd70 @ 0x50dd70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0051b126(undefined1 *param_1,int param_2,undefined4 *param_3,float param_4,float param_5,
            float param_6,int param_7,float param_8,float param_9,float param_10,float param_11,
            float param_12,float param_13)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  char cVar7;
  float *pfVar8;
  int iVar9;
  undefined4 uVar10;
  int in_ECX;
  short sVar11;
  int iVar12;
  bool bVar13;
  float10 fVar14;
  int iStack00000038;
  int aiStackY_1ffa0 [32716];
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  DAT_00b6f059 = 0;
  if (*(int *)(in_ECX + 0x21c) == 0) {
    DAT_00b6f059 = 0;
    return 0;
  }
  if ((*(byte *)(*(int *)(in_ECX + 0x21c) + 0x36) & 7) != 2) {
    DAT_00b6f059 = 0;
    return 0;
  }
  puStack_14 = &stack0x0000007c;
  puStack_18 = &stack0x0000004c;
  puStack_1c = &stack0x0000005c;
  puStack_20 = &stack0x0000003c;
  puStack_24 = &stack0x00000050;
  puStack_28 = &stack0x00000040;
  puStack_2c = &param_8;
  puStack_30 = &param_11;
  iStack00000038 = in_ECX;
  thunk_FUN_00407e04(&stack0x00000068,&param_1,&param_2,&param_5);
  param_7 = DAT_00b7cb84;
  if ((DAT_00b70078 & 1) == 0) {
    DAT_00b70078 = DAT_00b70078 | 1;
  }
  if ((DAT_00b70078 & 2) == 0) {
    DAT_00b70078 = DAT_00b70078 | 2;
    DAT_00b70074 = DAT_008ccd58;
  }
  if ((DAT_008cc488 != 0x39) || (DAT_008ccb9c < DAT_00b7cb4c - 1U)) {
    DAT_008cc488 = 0x39;
    DAT_008ccba4 = DAT_008ccbac + DAT_00b7cb84;
    DAT_00b70074 = DAT_008ccd58;
    DAT_00b6ec71 = '\0';
    DAT_008ccba0 = DAT_00b7cb84;
    FUN_0050d860();
    iVar12 = 0;
    param_6 = param_6 * DAT_008ccd54;
    param_11 = param_4 * DAT_008ccd54 + (float)puStack_28;
    param_12 = (float)puStack_24 + param_5 * DAT_008ccd54;
    param_13 = (float)puStack_20 + param_6;
    FUN_00564a20(&param_11,DAT_008ccd54,1,&puStack_30,0xf,&stack0x00000060,0,0,0,1,1);
    sVar11 = 0;
    param_3 = (undefined4 *)0x461c4000;
    if ((short)puStack_30 < 1) {
      DAT_00b6ec71 = 1;
      return 0;
    }
    do {
      iVar9 = *(int *)(&stack0x00000060 + sVar11 * 4);
      if (((*(uint *)(iVar9 + 0x1c) & 4) != 0) || ((*(uint *)(iVar9 + 0x1c) & 0x40000) != 0)) {
        if (*(int *)(iVar9 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar9 + 0x14));
        }
        if (0.9 < *(float *)(*(int *)(iVar9 + 0x14) + 0x28)) {
          iVar9 = *(int *)(&stack0x00000060 + sVar11 * 4);
          cVar7 = thunk_FUN_004058ee((int)*(short *)(iVar9 + 0x22));
          if (cVar7 != '\0') {
            if (*(int *)(iVar9 + 0x14) == 0) {
              pfVar8 = (float *)(iVar9 + 4);
            }
            else {
              pfVar8 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
            }
            puStack_2c = (undefined4 *)
                         SQRT((*pfVar8 - (float)puStack_28) * (*pfVar8 - (float)puStack_28) +
                              (pfVar8[1] - (float)puStack_24) * (pfVar8[1] - (float)puStack_24));
            if (((float)puStack_2c < (float)param_3) && (_DAT_008ccd50 < (float)puStack_2c)) {
              iVar9 = FUN_00535300();
              param_1 = *(undefined1 **)(iVar9 + 0x14);
              uVar10 = FUN_00411990(&stack0xfffffffc);
              pfVar8 = (float *)FUN_0059c890(&stack0x00000040,uVar10);
              puVar1 = (undefined1 *)*pfVar8;
              puVar2 = (undefined1 *)pfVar8[1];
              param_1 = (undefined1 *)pfVar8[2];
              iVar9 = FUN_00535300();
              param_1 = (undefined1 *)((float)param_1 - *(float *)(iVar9 + 0x14));
              iVar9 = FUN_00535300();
              param_1 = (undefined1 *)(*(float *)(iVar9 + 8) * 0.5 + (float)param_1);
              param_4 = (float)puVar1 - (float)puStack_28;
              param_5 = (float)puVar2 - (float)puStack_24;
              param_6 = (float)param_1 - (float)puStack_20;
              FUN_0059c910();
              if ((0.0 < _DAT_008ccd4c) &&
                 (cVar7 = FUN_0056a490(&stack0xfffffffc,&stack0xfffffff0,1,0,0,0,0,1,1),
                 cVar7 != '\0')) {
                iVar12 = *(int *)(&stack0x00000060 + sVar11 * 4);
                param_3 = puStack_2c;
                puStack_1c = puVar1;
                puStack_18 = puVar2;
                puStack_14 = param_1;
                DAT_00b70070 = param_1;
                DAT_00b70068 = puVar1;
                DAT_00b7006c = puVar2;
              }
            }
          }
        }
      }
      sVar11 = sVar11 + 1;
    } while (sVar11 < (short)puStack_30);
    if (iVar12 == 0) {
      DAT_00b6ec71 = 1;
      return 0;
    }
  }
  param_2 = DAT_008ccba4 - DAT_008ccba0;
  puStack_30 = (undefined4 *)((float)(param_7 - DAT_008ccba0) / (float)param_2);
  if (DAT_00b6ec71 == '\0') {
    fVar3 = (float)puStack_28 - (float)DAT_00b70068;
    puStack_14 = DAT_00b70070;
    puStack_1c = DAT_00b70068;
    fVar4 = (float)puStack_24 - (float)DAT_00b7006c;
    puStack_18 = DAT_00b7006c;
    fVar5 = (float)puStack_20 - (float)DAT_00b70070;
    FUN_0059c910();
    param_13 = fVar5 * _DAT_008ccd48;
    puStack_1c = (undefined1 *)(fVar3 * _DAT_008ccd48 + (float)puStack_1c);
    puStack_18 = (undefined1 *)(fVar4 * _DAT_008ccd48 + (float)puStack_18);
    puStack_14 = (undefined1 *)(param_13 + (float)puStack_14);
  }
  fVar14 = SQRT(((float10)(float)puStack_24 - (float10)(float)puStack_18) *
                ((float10)(float)puStack_24 - (float10)(float)puStack_18) +
                ((float10)(float)puStack_20 - (float10)(float)puStack_14) *
                ((float10)(float)puStack_20 - (float10)(float)puStack_14) +
                ((float10)(float)puStack_28 - (float10)(float)puStack_1c) *
                ((float10)(float)puStack_28 - (float10)(float)puStack_1c)) / (float10)_DAT_008ccd44;
  if ((float10)0.0 <= fVar14) {
    if ((float10)1.0 < fVar14) {
      fVar14 = (float10)1.0;
    }
  }
  else {
    fVar14 = (float10)0.0;
  }
  fVar14 = (float10)fsin(((float10)270.0 - fVar14 * (float10)180.0) * (float10)0.017453292);
  puStack_2c = (undefined4 *)
               (float)(((float10)_DAT_008ccd40 - (float10)_DAT_008ccd3c) *
                       (fVar14 + (float10)1.0) * (float10)0.5 + (float10)_DAT_008ccd3c);
  if ((float)puStack_30 < _DAT_008ccd38) {
    fVar14 = (float10)(float)puStack_30 / (float10)_DAT_008ccd38;
    if ((float10)0.0 <= fVar14) {
      if ((float10)1.0 < fVar14) {
        fVar14 = (float10)1.0;
      }
    }
    else {
      fVar14 = (float10)0.0;
    }
    fVar14 = (float10)fsin(((float10)270.0 - fVar14 * (float10)180.0) * (float10)0.017453292);
    puStack_2c = (undefined4 *)
                 (float)(((float10)(float)puStack_2c - (float10)_DAT_008ccd34) *
                         (fVar14 + (float10)1.0) * (float10)0.5 + (float10)_DAT_008ccd34);
  }
  cVar7 = FUN_00517400(0x15,&puStack_1c,&puStack_28,puStack_30,0);
  if (cVar7 == '\0') {
    DAT_00b7cd68 = iStack00000038;
    cVar7 = FUN_0056ba00(&puStack_28,&puStack_1c,&stack0x000000a0,&stack0x0000003c,1,1,0,0,0,0,0,0);
    DAT_00b7cd68 = 0;
    if (cVar7 == '\0') {
      bVar13 = DAT_008ccd58 < DAT_00b70074;
      DAT_00b70074 = DAT_00b70074 + 1;
      if (bVar13) {
        DAT_00b70074 = DAT_008ccd58;
      }
    }
    else {
      iVar12 = DAT_00b70074 + -1;
      bVar13 = DAT_00b70074 == 0;
      DAT_00b70074 = iVar12;
      if (bVar13) {
        DAT_00b6ec71 = 1;
        DAT_00b7cd68 = 0;
        return 0;
      }
    }
    puStack_30 = (undefined4 *)
                 (SQRT(param_9 * param_9 + param_10 * param_10 + param_8 * param_8) * _DAT_008ccd30)
    ;
    puVar6 = puStack_30;
    if ((float)puStack_30 <= (float)DAT_008ccd2c) {
      puVar6 = DAT_008ccd2c;
    }
    if (0.0 <= (float)puVar6) {
      puVar6 = puStack_30;
      if ((float)puStack_30 <= (float)DAT_008ccd2c) {
        puVar6 = DAT_008ccd2c;
      }
      if ((float)puVar6 <= 1.0) {
        fVar14 = (float10)FUN_00420800(puStack_30,DAT_008ccd2c);
        puStack_30 = (undefined4 *)(float)fVar14;
      }
      else {
        puStack_30 = (undefined4 *)0x3f800000;
      }
    }
    else {
      puStack_30 = (undefined4 *)0x0;
    }
    FUN_0050dd70(&puStack_1c,&puStack_28,0,puStack_2c,10.0 - (float)puStack_2c * 0.014285714 * 9.7,
                 puStack_30);
    return 1;
  }
  DAT_00b6ec71 = 1;
  return 0;
}

