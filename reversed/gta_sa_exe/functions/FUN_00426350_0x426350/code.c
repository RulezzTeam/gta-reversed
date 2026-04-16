/*
 * Decompiled function
 * Entry address: 0x426350
 * Signature: undefined FUN_00426350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00421a50 @ 0x421a50 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00426350(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  uint uStack_84;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  if ((((((*(char *)(param_2 + 0x3ba) != '\x03') ||
         (iVar7 = FUN_0056e0d0(0xffffffff,0), param_1 != iVar7)) &&
        ((cVar6 = *(char *)(param_2 + 0x3ba), cVar6 != '\x10' ||
         (param_1 != *(int *)(param_2 + 0x41c))))) &&
       ((cVar6 != '5' ||
        ((param_1 != *(int *)(param_2 + 0x41c) &&
         (((*(byte *)(param_1 + 0x36) & 7) != 2 || ((*(byte *)(param_1 + 0x42b) & 8) == 0)))))))) &&
      ((cVar6 != '7' ||
       ((((*(byte *)(param_1 + 0x36) & 7) != 3 || ((*(uint *)(param_1 + 0x46c) & 0x100) == 0)) ||
        (*(int *)(param_1 + 0x58c) != *(int *)(param_2 + 0x41c))))))) &&
     ((((cVar6 = *(char *)(param_1 + 0x3ba), cVar6 != '\x1d' && (cVar6 != '\x1e')) &&
       (((cVar6 != ' ' && ((cVar6 != '\x1f' && (cVar6 != '\x1b')))) && (cVar6 != '\x1c')))) ||
      (*(int *)(param_1 + 0x41c) != param_2)))) {
    iVar7 = *(int *)(param_1 + 0x14);
    pfVar9 = (float *)(iVar7 + 0x30);
    if (iVar7 == 0) {
      pfVar9 = (float *)(param_1 + 4);
    }
    pfVar2 = *(float **)(param_2 + 0x14);
    pfVar10 = pfVar2 + 0xc;
    if (pfVar2 == (float *)0x0) {
      pfVar10 = (float *)(param_2 + 4);
    }
    fVar3 = *pfVar9 - *pfVar10;
    iVar11 = iVar7 + 0x30;
    if (iVar7 == 0) {
      iVar11 = param_1 + 4;
    }
    pfVar9 = pfVar2 + 0xc;
    if (pfVar2 == (float *)0x0) {
      pfVar9 = (float *)(param_2 + 4);
    }
    fStack_58 = *(float *)(iVar11 + 4) - pfVar9[1];
    fVar4 = fVar3 * pfVar2[4] + fStack_58 * pfVar2[5];
    if (0.0 <= fVar4) {
      fVar5 = fStack_58 * pfVar2[1];
      fVar1 = *pfVar2;
      pfVar9 = *(float **)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14);
      if (fVar4 <= 0.0) {
        fStack_44 = pfVar9[1] - 0.2;
      }
      else {
        fStack_44 = pfVar9[4] + 0.2;
      }
      fStack_48 = *pfVar9 - 0.2;
      fStack_40 = 0.0;
      puVar8 = (undefined4 *)FUN_0059c890(&uStack_54,pfVar2,&fStack_48);
      uStack_3c = *puVar8;
      uStack_38 = puVar8[1];
      uStack_34 = puVar8[2];
      fStack_7c = (((*(float **)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14))[3] + 0.2) -
                  **(float **)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14)) - 0.2;
      fStack_78 = 0.0;
      fStack_74 = 0.0;
      pfVar9 = (float *)FUN_0059c790(&uStack_54,*(undefined4 *)(param_2 + 0x14),&fStack_7c);
      fStack_48 = *pfVar9;
      fStack_44 = pfVar9[1];
      fStack_40 = pfVar9[2];
      pfVar9 = *(float **)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14);
      fStack_78 = pfVar9[1] - 0.2;
      if (fVar3 * fVar1 + fVar5 <= 0.0) {
        fStack_7c = *pfVar9 - 0.2;
      }
      else {
        fStack_7c = pfVar9[3] + 0.2;
      }
      fStack_74 = 0.0;
      puVar8 = (undefined4 *)FUN_0059c890(&uStack_54,*(undefined4 *)(param_2 + 0x14),&fStack_7c);
      uStack_24 = *puVar8;
      uStack_20 = puVar8[1];
      uStack_1c = puVar8[2];
      fStack_60 = ((*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14) + 0x10)
                   + 0.2) - *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14)
                                      + 4)) - 0.2;
      fStack_64 = 0.0;
      fStack_5c = 0.0;
      pfVar9 = (float *)FUN_0059c790(&uStack_54,*(undefined4 *)(param_2 + 0x14),&fStack_64);
      fStack_7c = *pfVar9;
      fStack_78 = pfVar9[1];
      fStack_74 = pfVar9[2];
      pfVar9 = *(float **)(param_1 + 0x14);
      fVar4 = fVar3 * *pfVar9 + fStack_58 * pfVar9[1];
      pfVar10 = *(float **)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14);
      if (0.0 <= fVar3 * pfVar9[4] + fStack_58 * pfVar9[5]) {
        fStack_60 = pfVar10[1] - 0.2;
      }
      else {
        fStack_60 = pfVar10[4] + 0.2;
      }
      fStack_64 = *pfVar10 - 0.2;
      fStack_5c = 0.0;
      puVar8 = (undefined4 *)FUN_0059c890(&uStack_54,pfVar9,&fStack_64);
      uStack_30 = *puVar8;
      uStack_2c = puVar8[1];
      uStack_28 = puVar8[2];
      fStack_70 = (((*(float **)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14))[3] + 0.2) -
                  **(float **)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14)) - 0.2;
      fStack_6c = 0.0;
      fStack_68 = 0.0;
      pfVar9 = (float *)FUN_0059c790(&uStack_54,*(undefined4 *)(param_1 + 0x14),&fStack_70);
      fStack_64 = *pfVar9;
      fStack_60 = pfVar9[1];
      fStack_5c = pfVar9[2];
      pfVar9 = *(float **)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14);
      fStack_6c = pfVar9[1] - 0.2;
      if (0.0 <= fVar4) {
        fStack_70 = *pfVar9 - 0.2;
      }
      else {
        fStack_70 = pfVar9[3] + 0.2;
      }
      fStack_68 = 0.0;
      puVar8 = (undefined4 *)FUN_0059c890(&uStack_54,*(undefined4 *)(param_1 + 0x14),&fStack_70);
      uStack_18 = *puVar8;
      uStack_14 = puVar8[1];
      uStack_10 = puVar8[2];
      fStack_50 = ((*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x10)
                   + 0.2) - *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14)
                                      + 4)) - 0.2;
      uStack_54 = 0;
      uStack_4c = 0;
      pfVar9 = (float *)FUN_0059c790(auStack_c,*(undefined4 *)(param_1 + 0x14),&uStack_54);
      fStack_70 = *pfVar9;
      fStack_6c = pfVar9[1];
      fStack_68 = pfVar9[2];
      uStack_84 = (uint)fVar4 & 0xffffff00;
      if (*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14) + 0xc) <
          *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0xc)) {
        uStack_84 = CONCAT31((int3)((uint)fVar4 >> 8),1);
      }
      iVar7 = 0;
      fVar3 = SQRT(*(float *)(param_2 + 0x48) * *(float *)(param_2 + 0x48) +
                   *(float *)(param_2 + 0x44) * *(float *)(param_2 + 0x44));
      do {
        cVar6 = FUN_00421a50(*param_3,&uStack_3c,&fStack_48,&uStack_24,&fStack_7c,&uStack_30,
                             &fStack_64,&uStack_18,&fStack_70,*(undefined4 *)(param_1 + 0x44),
                             *(undefined4 *)(param_1 + 0x48),fVar3,uStack_84);
        if (cVar6 == '\0') break;
        iVar7 = iVar7 + 1;
        fVar4 = *param_3 - 0.10471976;
        *param_3 = fVar4;
        if (fVar4 < 0.0) {
          *param_3 = fVar4 + 6.2831855;
        }
      } while (iVar7 < 8);
      iVar7 = 0;
      while (cVar6 = FUN_00421a50(*param_4,&uStack_3c,&fStack_48,&uStack_24,&fStack_7c,&uStack_30,
                                  &fStack_64,&uStack_18,&fStack_70,*(undefined4 *)(param_1 + 0x44),
                                  *(undefined4 *)(param_1 + 0x48),fVar3,uStack_84), cVar6 != '\0') {
        iVar7 = iVar7 + 1;
        fVar4 = *param_4 + 0.10471976;
        *param_4 = fVar4;
        if (6.2831855 < fVar4) {
          *param_4 = fVar4 - 6.2831855;
        }
        if (7 < iVar7) {
          return;
        }
      }
    }
  }
  return;
}

