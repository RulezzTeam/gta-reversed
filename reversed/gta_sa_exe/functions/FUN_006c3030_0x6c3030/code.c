/*
 * Decompiled function
 * Entry address: 0x6c3030
 * Signature: undefined FUN_006c3030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_006c2b90 @ 0x6c2b90 | (global)
 * CALLEE: FUN_006c28c0 @ 0x6c28c0 | (global)
 * CALLEE: FUN_006c2970 @ 0x6c2970 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined3 | undefined3
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_006c3030(int param_1,undefined4 *param_2,int param_3,char param_4)

{
  float fVar1;
  undefined4 uVar2;
  float10 fVar3;
  float fVar4;
  undefined4 *puVar5;
  uint uVar6;
  float *pfVar7;
  undefined3 uVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  int iStack_78;
  float fStack_74;
  float fStack_70;
  int iStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_34 [20];
  float fStack_20;
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [16];
  
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar5 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  uVar6 = FUN_006eb690(*puVar5,puVar5[1],puVar5[2],in_ECX + 100,
                       *(uint *)(param_1 + 0x40) >> 0x1b & 0xffffff01,0);
  if ((char)uVar6 == '\0') {
    return uVar6 & 0xffffff00;
  }
  FUN_0059bbc0(*(undefined4 *)(param_1 + 0x14));
  FUN_006c2b90(param_1,param_1);
  fStack_88 = *(float *)(in_ECX + 0x7c);
  iStack_78 = 0;
  iStack_6c = 3;
  fStack_70 = 1.0 / ((*(float *)(in_ECX + 0x78) - *(float *)(in_ECX + 0x84)) * 9.0);
  do {
    fStack_74 = *(float *)(in_ECX + 0x80);
    iVar9 = 3;
    iVar10 = iStack_78;
    do {
      fStack_68 = fStack_88;
      uStack_60 = 0;
      fStack_94 = 0.0;
      fStack_90 = 0.0;
      fStack_8c = 1.0;
      fStack_64 = fStack_74;
      FUN_006c28c0(in_ECX + 0x58,&fStack_68,&iStack_5c,&fStack_94);
      fStack_3c = _DAT_008d3384 * 0.0;
      fStack_38 = _DAT_008d3384;
      fStack_20 = _DAT_008d3384 + fStack_8c;
      fStack_8c = 1.0 / (_DAT_008d3384 + 1.0);
      fStack_94 = (fStack_3c + fStack_94) * fStack_8c;
      fStack_90 = (fStack_3c + fStack_90) * fStack_8c;
      fStack_8c = fStack_20 * fStack_8c;
      switch(*(undefined2 *)(param_1 + 0x22)) {
      case 0x1be:
      case 0x1c4:
      case 0x1ed:
      case 0x253:
        _DAT_008d32c8 = *(undefined4 *)(s_333_fff_333_33s__008d335c + iVar10);
        break;
      default:
        _DAT_008d32c8 = *(undefined4 *)(&DAT_008d32cc + iVar10);
        break;
      case 0x1d8:
      case 0x1d9:
        _DAT_008d32c8 = *(undefined4 *)(&DAT_008d3338 + iVar10);
        break;
      case 0x1e4:
        _DAT_008d32c8 = *(undefined4 *)(&DAT_008d3314 + iVar10);
      }
      fStack_58 = fStack_94;
      fStack_54 = fStack_90;
      fStack_50 = fStack_8c;
      if (iStack_5c != 0) {
        fVar11 = (float10)FUN_006c2970(&fStack_68,iStack_5c);
        fVar3 = (float10)fStack_70;
        fVar12 = (float10)DAT_00b7cb5c;
        fVar1 = *(float *)(in_ECX + 0x6c);
        fStack_84 = fStack_88;
        fStack_80 = fStack_74;
        fStack_7c = 0.0;
        pfVar7 = (float *)FUN_0059c790(auStack_1c,*(undefined4 *)(param_1 + 0x14),&fStack_84);
        fStack_84 = *pfVar7;
        fStack_80 = pfVar7[1];
        fStack_7c = pfVar7[2];
        pfVar7 = (float *)FUN_00542ce0(auStack_10,*pfVar7,pfVar7[1],pfVar7[2]);
        fStack_84 = *pfVar7;
        fStack_80 = pfVar7[1];
        fStack_7c = pfVar7[2];
        fVar4 = 1.0 - (fStack_84 * fStack_94 + fStack_80 * fStack_90 + fStack_7c * fStack_8c) *
                      *(float *)(*(int *)(param_1 + 900) + 0xb0);
        if (fVar4 < 0.0) {
          fVar4 = 0.0;
        }
        fVar4 = fVar4 * (float)(fVar12 * (float10)fVar1 * fVar11 * fVar3);
        *(float *)(param_3 + 8) = fVar4 + *(float *)(param_3 + 8);
        if (param_4 == '\0') {
          fStack_4c = fStack_94 * fVar4;
          fStack_48 = fStack_90 * fVar4;
          fStack_44 = fStack_8c * fVar4;
          puVar5 = (undefined4 *)FUN_0059c790(auStack_34,in_ECX + 0xc,&fStack_68);
          FUN_00542a50(fStack_4c,fStack_48,fStack_44,*puVar5,puVar5[1],puVar5[2]);
        }
      }
      iVar10 = iVar10 + 0xc;
      iVar9 = iVar9 + -1;
      fStack_74 = fStack_74 + *(float *)(in_ECX + 0xa0);
    } while (iVar9 != 0);
    fStack_88 = fStack_88 + *(float *)(in_ECX + 0x9c);
    iStack_78 = iStack_78 + 4;
    iStack_6c = iStack_6c + -1;
  } while (iStack_6c != 0);
  *(float *)(in_ECX + 0xbc) = fStack_70 * *(float *)(in_ECX + 0xbc);
  puVar5 = (undefined4 *)FUN_0059c790(auStack_34,in_ECX + 0xc,in_ECX + 0xc0);
  *param_2 = *puVar5;
  param_2[1] = puVar5[1];
  uVar2 = puVar5[2];
  param_2[2] = uVar2;
  uVar8 = (undefined3)((uint)uVar2 >> 8);
  if (*(char *)(in_ECX + 0xba) != '\0') {
    return CONCAT31(uVar8,1);
  }
  return CONCAT31(uVar8,*(undefined1 *)(in_ECX + 0x98));
}

