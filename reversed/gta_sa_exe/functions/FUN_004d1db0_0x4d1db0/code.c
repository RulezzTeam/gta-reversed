/*
 * Decompiled function
 * Entry address: 0x4d1db0
 * Signature: undefined FUN_004d1db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cfe60 @ 0x4cfe60 | (global)
 * CALLEE: FUN_004d08d0 @ 0x4d08d0 | (global)
 * CALLEE: FUN_004d0000 @ 0x4d0000 | (global)
 * CALLEE: FUN_004d1610 @ 0x4d1610 | (global)
 * TYPE: float * | float
 * TYPE: byte | byte
 * TYPE: int * | int
 */

void FUN_004d1db0(byte *param_1)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  byte bVar5;
  int *in_EAX;
  int iVar6;
  byte bVar7;
  int *piVar8;
  int *piVar9;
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
  
  pfVar3 = *(float **)(param_1 + 0x10);
  bVar7 = 0;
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
    iVar6 = in_EAX[1];
    piVar9 = in_EAX;
    do {
      if ((*(int *)(iVar6 + 0x10) != 0) &&
         ((*(byte *)(*(int *)(iVar6 + 0x14) + 0x2e) >> 4 & 1) != 0)) {
        fStack_64 = *(float *)(*(int *)(iVar6 + 0x14) + 0x18) + fStack_64;
      }
      iVar6 = piVar9[2];
      piVar9 = piVar9 + 1;
    } while (iVar6 != 0);
  }
  piVar8 = in_EAX + 1;
  piVar9 = piVar8;
  do {
    iVar6 = *(int *)(*piVar9 + 0x10);
    if (((iVar6 != 0) && ((*(byte *)(iVar6 + 4) >> 1 & 1) != 0)) &&
       ((*(byte *)(*(int *)(*piVar9 + 0x14) + 0x2e) >> 6 & 1) != 0)) {
      FUN_004cfe60(&fStack_50,1.0 - fStack_64);
      fStack_38 = fStack_50 + fStack_38;
      fStack_34 = fStack_4c + fStack_34;
      fStack_30 = fStack_48 + fStack_30;
    }
    piVar1 = piVar9 + 1;
    piVar9 = piVar9 + 1;
  } while (*piVar1 != 0);
  do {
    if (*(int *)(*piVar8 + 0x10) != 0) {
      bVar5 = FUN_004d08d0(&fStack_50,&fStack_10,1.0 - fStack_64);
      fStack_20 = fStack_10 + fStack_20;
      fStack_1c = fStack_c + fStack_1c;
      fStack_18 = fStack_8 + fStack_18;
      fStack_14 = fStack_4 + fStack_14;
      if ((*(byte *)(*(int *)(*piVar8 + 0x10) + 4) >> 1 & 1) != 0) {
        fStack_5c = fStack_50 + fStack_5c;
        fStack_58 = fStack_4c + fStack_58;
        fStack_54 = fStack_48 + fStack_54;
        if ((*(byte *)(*(int *)(*piVar8 + 0x14) + 0x2e) >> 6 & 1) != 0) {
          bVar7 = bVar7 | bVar5;
          fStack_44 = fStack_50 + fStack_44;
          fStack_40 = fStack_4c + fStack_40;
          fStack_3c = fStack_48 + fStack_3c;
          if (bVar5 != 0) {
            FUN_004d0000(&fStack_50,1.0 - fStack_64);
            fStack_2c = fStack_50 + fStack_2c;
            fStack_28 = fStack_4c + fStack_28;
            fStack_24 = fStack_48 + fStack_24;
          }
        }
      }
    }
    *piVar8 = *piVar8 + 0x18;
    piVar9 = piVar8 + 1;
    piVar8 = piVar8 + 1;
  } while (*piVar9 != 0);
  if ((*param_1 & 2) == 0) {
    FUN_004d1610();
    *pfVar3 = fStack_20;
    pfVar3[1] = fStack_1c;
    pfVar3[2] = fStack_18;
    pfVar3[3] = fStack_14;
  }
  iVar6 = DAT_00b4ea0c;
  if ((*param_1 & 4) == 0) {
    pfVar4 = *(float **)(DAT_00b4ea0c + 0xc);
    pfVar2 = pfVar3 + 4;
    *pfVar4 = fStack_44 - fStack_38;
    pfVar4[1] = fStack_40 - fStack_34;
    pfVar4[2] = fStack_3c - fStack_30;
    if (bVar7 != 0) {
      pfVar4 = *(float **)(iVar6 + 0xc);
      *pfVar4 = fStack_2c + *pfVar4;
      pfVar4[1] = fStack_28 + pfVar4[1];
      pfVar4[2] = fStack_24 + pfVar4[2];
    }
    *pfVar2 = fStack_5c - fStack_44;
    pfVar3[5] = fStack_58 - fStack_40;
    pfVar3[6] = fStack_54 - fStack_3c;
    *pfVar2 = *(float *)(param_1 + 4) + *pfVar2;
    pfVar3[5] = *(float *)(param_1 + 8) + pfVar3[5];
    pfVar3[6] = *(float *)(param_1 + 0xc) + pfVar3[6];
  }
  return;
}

