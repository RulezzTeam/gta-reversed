/*
 * Decompiled function
 * Entry address: 0x4d1a50
 * Signature: undefined FUN_004d1a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cfc50 @ 0x4cfc50 | (global)
 * CALLEE: FUN_004d06c0 @ 0x4d06c0 | (global)
 * CALLEE: FUN_004cfd90 @ 0x4cfd90 | (global)
 * CALLEE: FUN_004d1610 @ 0x4d1610 | (global)
 * TYPE: float * | float
 * TYPE: byte | byte
 * TYPE: int * | int
 * TYPE: ushort | ushort
 */

void FUN_004d1a50(byte *param_1)

{
  int *piVar1;
  float *pfVar2;
  ushort uVar3;
  float *pfVar4;
  float *pfVar5;
  byte bVar6;
  int *in_EAX;
  int iVar7;
  byte bVar8;
  int *piVar9;
  int *piVar10;
  float fStack_64;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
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
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar4 = *(float **)(param_1 + 0x10);
  bVar8 = 0;
  fStack_64 = 0.0;
  fStack_38 = 0.0;
  fStack_34 = 0.0;
  fStack_30 = 0.0;
  fStack_44 = 0.0;
  fStack_40 = 0.0;
  fStack_3c = 0.0;
  fStack_2c = 0.0;
  fStack_28 = 0.0;
  fStack_24 = 0.0;
  fStack_5c = 0.0;
  fStack_58 = 0.0;
  fStack_54 = 0.0;
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  fStack_18 = 0.0;
  fStack_14 = 0.0;
  if (*in_EAX != 0) {
    iVar7 = in_EAX[1];
    piVar9 = in_EAX;
    do {
      if (*(int *)(iVar7 + 0x10) != 0) {
        uVar3 = *(ushort *)(*(int *)(iVar7 + 0x14) + 0x2e);
        if ((((byte)uVar3 >> 4 & 1) != 0) && ((uVar3 & 0x400) == 0)) {
          fStack_64 = *(float *)(*(int *)(iVar7 + 0x14) + 0x18) + fStack_64;
        }
      }
      iVar7 = piVar9[2];
      piVar9 = piVar9 + 1;
    } while (iVar7 != 0);
  }
  piVar9 = in_EAX + 1;
  piVar10 = piVar9;
  do {
    iVar7 = *(int *)(*piVar10 + 0x10);
    if (((iVar7 != 0) && ((*(byte *)(iVar7 + 4) >> 1 & 1) != 0)) &&
       ((*(byte *)(*(int *)(*piVar10 + 0x14) + 0x2e) >> 6 & 1) != 0)) {
      FUN_004cfc50(&fStack_50,1.0 - fStack_64);
      fStack_38 = fStack_50 + fStack_38;
      fStack_34 = fStack_4c + fStack_34;
      fStack_30 = fStack_48 + fStack_30;
    }
    piVar1 = piVar10 + 1;
    piVar10 = piVar10 + 1;
  } while (*piVar1 != 0);
  do {
    if (*(int *)(*piVar9 + 0x10) != 0) {
      bVar6 = FUN_004d06c0(&fStack_50,&fStack_10,1.0 - fStack_64);
      fStack_20 = fStack_10 + fStack_20;
      fStack_1c = fStack_c + fStack_1c;
      fStack_18 = fStack_8 + fStack_18;
      fStack_14 = fStack_4 + fStack_14;
      if ((*(byte *)(*(int *)(*piVar9 + 0x10) + 4) >> 1 & 1) != 0) {
        fStack_5c = fStack_50 + fStack_5c;
        fStack_58 = fStack_4c + fStack_58;
        fStack_54 = fStack_48 + fStack_54;
        if ((*(byte *)(*(int *)(*piVar9 + 0x14) + 0x2e) >> 6 & 1) != 0) {
          bVar8 = bVar8 | bVar6;
          fStack_44 = fStack_50 + fStack_44;
          fStack_40 = fStack_4c + fStack_40;
          fStack_3c = fStack_48 + fStack_3c;
          if (bVar6 != 0) {
            FUN_004cfd90(&fStack_50,1.0 - fStack_64);
            fStack_2c = fStack_50 + fStack_2c;
            fStack_28 = fStack_4c + fStack_28;
            fStack_24 = fStack_48 + fStack_24;
          }
        }
      }
    }
    *piVar9 = *piVar9 + 0x18;
    piVar10 = piVar9 + 1;
    piVar9 = piVar9 + 1;
  } while (*piVar10 != 0);
  if ((*param_1 & 2) == 0) {
    FUN_004d1610();
    *pfVar4 = fStack_20;
    pfVar4[1] = fStack_1c;
    pfVar4[2] = fStack_18;
    pfVar4[3] = fStack_14;
  }
  iVar7 = DAT_00b4ea0c;
  if ((*param_1 & 4) == 0) {
    pfVar5 = *(float **)(DAT_00b4ea0c + 0xc);
    pfVar2 = pfVar4 + 4;
    *pfVar5 = fStack_44 - fStack_38;
    pfVar5[1] = fStack_40 - fStack_34;
    pfVar5[2] = fStack_3c - fStack_30;
    if (bVar8 != 0) {
      pfVar5 = *(float **)(iVar7 + 0xc);
      *pfVar5 = fStack_2c + *pfVar5;
      pfVar5[1] = fStack_28 + pfVar5[1];
      pfVar5[2] = fStack_24 + pfVar5[2];
    }
    *pfVar2 = fStack_5c - fStack_44;
    pfVar4[5] = fStack_58 - fStack_40;
    pfVar4[6] = fStack_54 - fStack_3c;
    *pfVar2 = *(float *)(param_1 + 4) + *pfVar2;
    pfVar4[5] = *(float *)(param_1 + 8) + pfVar4[5];
    pfVar4[6] = *(float *)(param_1 + 0xc) + pfVar4[6];
  }
  return;
}

