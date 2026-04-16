/*
 * Decompiled function
 * Entry address: 0x4d1680
 * Signature: undefined FUN_004d1680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cfc50 @ 0x4cfc50 | (global)
 * CALLEE: FUN_004d06c0 @ 0x4d06c0 | (global)
 * CALLEE: FUN_004cfd90 @ 0x4cfd90 | (global)
 * CALLEE: FUN_004d1610 @ 0x4d1610 | (global)
 * TYPE: int * | int
 * TYPE: float * | float
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d1680(byte *param_1)

{
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  float *pfVar4;
  byte bVar5;
  byte bVar6;
  int *in_EAX;
  int iVar7;
  int *piVar8;
  int *piVar9;
  byte bStack_65;
  float fStack_64;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar4 = *(float **)(param_1 + 0x10);
  fStack_38 = 0.0;
  fStack_34 = 0.0;
  fStack_44 = 0.0;
  fStack_40 = 0.0;
  fStack_2c = 0.0;
  fStack_28 = 0.0;
  fStack_5c = 0.0;
  fStack_58 = 0.0;
  fStack_54 = 0.0;
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  fStack_18 = 0.0;
  fStack_14 = 0.0;
  bStack_65 = 0;
  fStack_64 = 0.0;
  if (*in_EAX != 0) {
    iVar7 = in_EAX[1];
    piVar8 = in_EAX;
    do {
      if (*(int *)(iVar7 + 0x10) != 0) {
        uVar3 = *(ushort *)(*(int *)(iVar7 + 0x14) + 0x2e);
        if ((((byte)uVar3 >> 4 & 1) != 0) && ((uVar3 & 0x400) == 0)) {
          fStack_64 = *(float *)(*(int *)(iVar7 + 0x14) + 0x18) + fStack_64;
        }
      }
      iVar7 = piVar8[2];
      piVar8 = piVar8 + 1;
    } while (iVar7 != 0);
  }
  piVar8 = in_EAX + 1;
  iVar7 = *piVar8;
  piVar9 = piVar8;
  do {
    if ((((*(int *)(iVar7 + 0x10) != 0) && ((*(byte *)(*(int *)(iVar7 + 0x10) + 4) >> 1 & 1) != 0))
        && (uVar3 = *(ushort *)(*(int *)(iVar7 + 0x14) + 0x2e), (uVar3 >> 0xd & 1) == 0)) &&
       (((byte)uVar3 >> 6 & 1) != 0)) {
      FUN_004cfc50(&fStack_50,1.0 - fStack_64);
      fStack_34 = fStack_34 + fStack_4c;
      if (*(char *)(*(int *)(*piVar9 + 0x14) + 0x2e) < '\0') {
        fStack_38 = fStack_38 + fStack_50;
      }
    }
    iVar7 = piVar9[1];
    piVar9 = piVar9 + 1;
  } while (iVar7 != 0);
  do {
    iVar7 = *piVar8;
    if (*(int *)(iVar7 + 0x10) != 0) {
      bVar5 = FUN_004d06c0(&fStack_50,&fStack_10,1.0 - fStack_64);
      if (0.0 <= fStack_10 * fStack_20 +
                 fStack_c * fStack_1c + fStack_8 * fStack_18 + fStack_4 * fStack_14) {
        fStack_20 = fStack_10 + fStack_20;
        fStack_1c = fStack_c + fStack_1c;
        fStack_18 = fStack_8 + fStack_18;
        fStack_14 = fStack_4 + fStack_14;
      }
      else {
        fStack_20 = fStack_20 - fStack_10;
        fStack_1c = fStack_1c - fStack_c;
        fStack_18 = fStack_18 - fStack_8;
        fStack_14 = fStack_14 - fStack_4;
      }
      iVar7 = *piVar8;
      if (((*(byte *)(*(int *)(iVar7 + 0x10) + 4) >> 1 & 1) != 0) &&
         (uVar3 = *(ushort *)(*(int *)(iVar7 + 0x14) + 0x2e), (uVar3 >> 0xd & 1) == 0)) {
        bVar6 = (byte)uVar3;
        fStack_5c = fStack_5c + fStack_50;
        fStack_58 = fStack_58 + fStack_4c;
        fStack_54 = fStack_48 + fStack_54;
        if ((bVar6 >> 6 & 1) != 0) {
          fStack_40 = fStack_40 + fStack_4c;
          if ((char)bVar6 < '\0') {
            fStack_44 = fStack_44 + fStack_50;
          }
          bStack_65 = bStack_65 | bVar5;
          if (bVar5 != 0) {
            FUN_004cfd90(&fStack_50,1.0 - fStack_64);
            iVar7 = *piVar8;
            fStack_28 = fStack_28 + fStack_4c;
            if (*(char *)(*(int *)(iVar7 + 0x14) + 0x2e) < '\0') {
              fStack_2c = fStack_2c + fStack_50;
            }
          }
        }
      }
    }
    *piVar8 = iVar7 + 0x18;
    piVar9 = piVar8 + 1;
    piVar8 = piVar8 + 1;
  } while (*piVar9 != 0);
  if ((*param_1 & 2) == 0) {
    FUN_004d1610();
    *pfVar4 = fStack_20;
    pfVar4[1] = fStack_1c;
    pfVar4[2] = fStack_18;
    pfVar4[3] = fStack_14;
  }
  iVar7 = DAT_00b4ea0c;
  if ((*param_1 & 4) == 0) {
    **(float **)(DAT_00b4ea0c + 0xc) = fStack_44 - fStack_38;
    *(float *)(*(int *)(iVar7 + 0xc) + 4) = fStack_40 - fStack_34;
    if (bStack_65 != 0) {
      **(float **)(iVar7 + 0xc) = fStack_2c + **(float **)(iVar7 + 0xc);
      *(float *)(*(int *)(iVar7 + 0xc) + 4) = fStack_28 + *(float *)(*(int *)(iVar7 + 0xc) + 4);
    }
    pfVar1 = pfVar4 + 4;
    *pfVar1 = fStack_5c - fStack_44;
    pfVar4[5] = fStack_58 - fStack_40;
    pfVar4[6] = fStack_54;
    if (-0.8 <= pfVar4[6]) {
      if (-0.4 <= pfVar4[6]) {
        fVar2 = *(float *)(param_1 + 0xc);
      }
      else {
        fVar2 = (pfVar4[6] * 2.5 + _FUN_00858ca0) * *(float *)(param_1 + 0xc);
      }
      pfVar4[6] = fVar2 + pfVar4[6];
    }
    *pfVar1 = *(float *)(param_1 + 4) + *pfVar1;
    pfVar4[5] = *(float *)(param_1 + 8) + pfVar4[5];
  }
  return;
}

