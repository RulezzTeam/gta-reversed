/*
 * Decompiled function
 * Entry address: 0x4d27f0
 * Signature: undefined FUN_004d27f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cfe60 @ 0x4cfe60 | (global)
 * CALLEE: FUN_004d08d0 @ 0x4d08d0 | (global)
 * CALLEE: FUN_004d0000 @ 0x4d0000 | (global)
 * CALLEE: FUN_004d1610 @ 0x4d1610 | (global)
 * CALLEE: FUN_0059c080 @ 0x59c080 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004d27f0(byte *param_1)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  byte bVar4;
  int *in_EAX;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  byte bStack_71;
  float fStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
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
  
  iVar2 = *(int *)(param_1 + 0x10);
  puVar8 = (undefined4 *)(iVar2 + 0x10);
  fStack_70 = 0.0;
  fStack_44 = 0.0;
  fStack_40 = 0.0;
  fStack_3c = 0.0;
  fStack_50 = 0.0;
  fStack_4c = 0.0;
  fStack_48 = 0.0;
  fStack_38 = 0.0;
  fStack_34 = 0.0;
  fStack_30 = 0.0;
  fStack_68 = 0.0;
  fStack_64 = 0.0;
  fStack_60 = 0.0;
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  fStack_18 = 0.0;
  fStack_14 = 0.0;
  bStack_71 = 0;
  if (*in_EAX != 0) {
    iVar5 = in_EAX[1];
    piVar6 = in_EAX;
    do {
      if ((*(int *)(iVar5 + 0x10) != 0) &&
         ((*(byte *)(*(int *)(iVar5 + 0x14) + 0x2e) >> 4 & 1) != 0)) {
        fStack_70 = *(float *)(*(int *)(iVar5 + 0x14) + 0x18) + fStack_70;
      }
      iVar5 = piVar6[2];
      piVar6 = piVar6 + 1;
    } while (iVar5 != 0);
  }
  piVar7 = in_EAX + 1;
  piVar6 = piVar7;
  do {
    iVar5 = *(int *)(*piVar6 + 0x10);
    if (((iVar5 != 0) && ((*(byte *)(iVar5 + 4) >> 1 & 1) != 0)) &&
       ((*(byte *)(*(int *)(*piVar6 + 0x14) + 0x2e) >> 6 & 1) != 0)) {
      FUN_004cfe60(&fStack_5c,1.0 - fStack_70);
      fStack_44 = fStack_5c + fStack_44;
      fStack_40 = fStack_58 + fStack_40;
      fStack_3c = fStack_54 + fStack_3c;
    }
    piVar1 = piVar6 + 1;
    piVar6 = piVar6 + 1;
  } while (*piVar1 != 0);
  do {
    if (*(int *)(*piVar7 + 0x10) != 0) {
      bVar4 = FUN_004d08d0(&fStack_5c,&fStack_10,1.0 - fStack_70);
      fStack_20 = fStack_10 + fStack_20;
      fStack_1c = fStack_c + fStack_1c;
      fStack_18 = fStack_8 + fStack_18;
      fStack_14 = fStack_4 + fStack_14;
      if ((*(byte *)(*(int *)(*piVar7 + 0x10) + 4) >> 1 & 1) != 0) {
        fStack_68 = fStack_5c + fStack_68;
        fStack_64 = fStack_58 + fStack_64;
        fStack_60 = fStack_54 + fStack_60;
        if ((*(byte *)(*(int *)(*piVar7 + 0x14) + 0x2e) >> 6 & 1) != 0) {
          fStack_50 = fStack_5c + fStack_50;
          bStack_71 = bStack_71 | bVar4;
          fStack_4c = fStack_58 + fStack_4c;
          fStack_48 = fStack_54 + fStack_48;
          if (bVar4 != 0) {
            FUN_004d0000(&fStack_5c,1.0 - fStack_70);
            fStack_38 = fStack_5c + fStack_38;
            fStack_34 = fStack_58 + fStack_34;
            fStack_30 = fStack_54 + fStack_30;
          }
        }
      }
    }
    *piVar7 = *piVar7 + 0x18;
    piVar6 = piVar7 + 1;
    piVar7 = piVar7 + 1;
  } while (*piVar6 != 0);
  if ((*param_1 & 2) == 0) {
    *(uint *)(iVar2 + 0x1c) = *(uint *)(iVar2 + 0x1c) | 0x20003;
    *(undefined4 *)(iVar2 + 0x38) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x24) = 0x3f800000;
    *puVar8 = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x48) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x40) = 0;
    FUN_004d1610();
    FUN_0059c080(puVar8);
  }
  iVar5 = DAT_00b4ea0c;
  if ((*param_1 & 4) == 0) {
    fStack_2c = fStack_50 - fStack_44;
    pfVar3 = *(float **)(DAT_00b4ea0c + 0xc);
    *pfVar3 = fStack_2c;
    fStack_28 = fStack_4c - fStack_40;
    fStack_24 = fStack_48 - fStack_3c;
    pfVar3[1] = fStack_28;
    pfVar3[2] = fStack_24;
    if (bStack_71 != 0) {
      pfVar3 = *(float **)(iVar5 + 0xc);
      *pfVar3 = fStack_38 + *pfVar3;
      pfVar3[1] = fStack_34 + pfVar3[1];
      pfVar3[2] = fStack_30 + pfVar3[2];
    }
    pfVar3 = (float *)(iVar2 + 0x40);
    *pfVar3 = fStack_68 - fStack_50;
    *(float *)(iVar2 + 0x44) = fStack_64 - fStack_4c;
    *(float *)(iVar2 + 0x48) = fStack_60 - fStack_48;
    *pfVar3 = *(float *)(param_1 + 4) + *pfVar3;
    *(float *)(iVar2 + 0x44) = *(float *)(param_1 + 8) + *(float *)(iVar2 + 0x44);
    *(float *)(iVar2 + 0x48) = *(float *)(param_1 + 0xc) + *(float *)(iVar2 + 0x48);
  }
  FUN_007f18a0(puVar8);
  return;
}

