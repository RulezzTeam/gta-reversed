/*
 * Decompiled function
 * Entry address: 0x6796c0
 * Signature: undefined FUN_006796c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: undefined4[5] | undefined4[5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006796c0(int param_1,undefined4 *param_2,char *param_3)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 auStack_4c [5];
  undefined4 uStack_38;
  float fStack_34;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_4;
  
  if (((*(uint *)(param_1 + 0x46c) & 0x100) == 0) && ((*(uint *)(param_1 + 0x40) & 0x100) == 0)) {
    pfVar7 = *(float **)(param_1 + 0x14);
    auStack_4c[0] = 0;
    auStack_4c[1] = 1;
    auStack_4c[2] = 2;
    auStack_4c[3] = 3;
    iVar8 = 8;
    do {
      uVar3 = _rand();
      uVar4 = _rand();
      uVar1 = auStack_4c[uVar3 & 3];
      iVar8 = iVar8 + -1;
      auStack_4c[uVar3 & 3] = auStack_4c[uVar4 & 3];
      auStack_4c[uVar4 & 3] = uVar1;
    } while (iVar8 != 0);
    iVar8 = 0;
    do {
      uVar1 = auStack_4c[iVar8];
      *param_2 = uVar1;
      switch(uVar1) {
      case 0:
        fStack_94 = pfVar7[4];
        fStack_90 = pfVar7[5];
        fStack_8c = pfVar7[6];
        break;
      case 1:
        fStack_94 = *pfVar7 * -1.0;
        fStack_90 = pfVar7[1] * -1.0;
        fStack_8c = pfVar7[2] * -1.0;
        fStack_58 = fStack_94;
        fStack_54 = fStack_90;
        fStack_50 = fStack_8c;
        break;
      case 2:
        fStack_94 = pfVar7[4] * -1.0;
        fStack_90 = pfVar7[5] * -1.0;
        fStack_8c = pfVar7[6] * -1.0;
        fStack_88 = fStack_94;
        fStack_84 = fStack_90;
        fStack_80 = fStack_8c;
        break;
      case 3:
        fStack_94 = *pfVar7;
        fStack_90 = pfVar7[1];
        fStack_8c = pfVar7[2];
      }
      fStack_18 = fStack_94 * _DAT_008d2f00;
      fStack_4 = DAT_008d2f08;
      if (*(int *)(param_1 + 0x14) == 0) {
        pfVar5 = (float *)(param_1 + 4);
      }
      else {
        pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
      }
      fStack_28 = DAT_008d2f08 + pfVar5[2];
      fStack_7c = *pfVar5 + fStack_18;
      fStack_78 = pfVar5[1] + fStack_90 * _DAT_008d2f00;
      fStack_74 = fStack_28 + fStack_8c * _DAT_008d2f00;
      fStack_68 = fStack_74 - _DAT_008d2f04;
      fStack_70 = fStack_7c;
      fStack_6c = fStack_78;
      cVar2 = FUN_0056a490(&fStack_7c,&fStack_70,1,1,0,1,0,0,0);
      if (cVar2 != '\0') {
        fStack_5c = fStack_8c * 0.7;
        fStack_24 = fStack_94 * 0.7 + fStack_7c;
        fStack_20 = fStack_90 * 0.7 + fStack_78;
        fStack_1c = fStack_5c + fStack_74;
        if (*(int *)(param_1 + 0x14) == 0) {
          puVar6 = (undefined4 *)(param_1 + 4);
        }
        else {
          puVar6 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
        }
        fStack_34 = DAT_008d2f08 + (float)puVar6[2];
        auStack_4c[4] = *puVar6;
        uStack_38 = puVar6[1];
        cVar2 = FUN_0056a490(&fStack_24,auStack_4c + 4,1,1,0,1,0,0,0);
        if (cVar2 != '\0') {
          iVar8 = *(int *)(param_1 + 0x14);
          pfVar7 = (float *)(iVar8 + 0x30);
          if (iVar8 == 0) {
            pfVar7 = (float *)(param_1 + 4);
          }
          fStack_68 = pfVar7[2] - DAT_008d2f0c;
          fStack_6c = pfVar7[1];
          fStack_70 = *pfVar7;
          pfVar7 = (float *)(iVar8 + 0x30);
          fStack_28 = fStack_8c * _DAT_008d2f00;
          if (iVar8 == 0) {
            pfVar7 = (float *)(param_1 + 4);
          }
          fStack_5c = fStack_8c * 0.7;
          fStack_88 = fStack_94 * 0.7 + *pfVar7 + fStack_94 * _DAT_008d2f00;
          fStack_84 = fStack_90 * 0.7 + pfVar7[1] + fStack_90 * _DAT_008d2f00;
          fStack_80 = fStack_5c + (pfVar7[2] - DAT_008d2f0c) + fStack_28;
          cVar2 = FUN_0056a490(&fStack_70,&fStack_88,1,1,0,1,0,0,0);
          *param_3 = '\x01' - (cVar2 != '\0');
          return 1;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 2);
  }
  return 0;
}

