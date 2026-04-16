/*
 * Decompiled function
 * Entry address: 0x548680
 * Signature: undefined FUN_00548680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_005435c0 @ 0x5435c0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0046a760 @ 0x46a760 | (global)
 * CALLEE: FUN_0071bc40 @ 0x71bc40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: thunk_FUN_0040191e @ 0x5a0d90 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_004119d0 @ 0x4119d0 | (global)
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * CALLEE: FUN_00506eb0 @ 0x506eb0 | (global)
 * CALLEE: thunk_FUN_00404d09 @ 0x4a0d70 | (global)
 * CALLEE: FUN_00458970 @ 0x458970 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0071af70 @ 0x71af70 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_00548320 @ 0x548320 | (global)
 * CALLEE: FUN_00543220 @ 0x543220 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00548680(int *param_1,float *param_2,float *param_3,float *param_4)

{
  uint uVar1;
  float fVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  int *in_ECX;
  uint uVar12;
  float fVar13;
  float10 fVar14;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  char cStack_81;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  char cStack_59;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  char cStack_45;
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
  
  fStack_60 = 1.0;
  cStack_81 = '\0';
  cStack_59 = '\0';
  cStack_45 = '\0';
  if (((param_1[0x10] & 0x10U) == 0) || (uVar8 = in_ECX[0x10], (uVar8 & 0x20) != 0)) {
    uVar8 = in_ECX[0x10];
    fStack_38 = 2.0;
    if ((uVar8 & 1) == 0) {
      fStack_38 = 1.0;
    }
  }
  else {
    fStack_38 = 10.0;
    if (((*(byte *)((int)param_1 + 0x36) & 7) == 3) && ((int *)param_1[0x15a] == in_ECX)) {
      cStack_59 = '\x01';
    }
  }
  if ((uVar8 & 0x10) == 0) {
    if (((*(byte *)((int)in_ECX + 0x36) & 7) == 2) && (in_ECX[0x132] != 0)) {
      fStack_60 = (*(float *)(in_ECX[0x132] + 0x8c) + (float)in_ECX[0x23]) / (float)in_ECX[0x23];
    }
    else {
      fStack_60 = 2.0;
      if ((param_1[0x10] & 1U) == 0) {
        fStack_60 = 1.0;
      }
    }
  }
  else {
    if (((((*(byte *)((int)in_ECX + 0x36) & 7) == 3) && (cVar3 = FUN_005df8f0(), cVar3 != '\0')) &&
        ((*(byte *)((int)param_1 + 0x36) & 7) == 2)) &&
       (((bVar4 = *(byte *)((int)param_1 + 0x36) >> 3, bVar4 == 4 || (bVar4 == 5)) ||
        ((in_ECX[7] & 0x1000U) != 0)))) {
      fVar13 = (float)param_1[0x23] - 2000.0;
      if (fVar13 < 0.0) {
        fVar13 = 0.0;
      }
      fStack_60 = 1.0 / (fVar13 * 0.0002 + 1.0);
    }
    else if ((*(byte *)(param_1 + 0x10) & 0x20) == 0) {
      fStack_60 = 10.0;
    }
    if (((*(byte *)((int)in_ECX + 0x36) & 7) == 3) && ((int *)in_ECX[0x15a] == param_1)) {
      cStack_81 = '\x01';
      fStack_60 = 10.0;
    }
  }
  uVar8 = param_1[0x10];
  if ((((uVar8 & 4) != 0) && ((uVar8 & 8) == 0)) || ((param_1[0x3f] != 0 && ((uVar8 & 0x40) == 0))))
  {
    cStack_45 = '\x01';
    cStack_81 = '\0';
  }
  FUN_0059c790(&fStack_18,in_ECX[5],in_ECX + 0x29);
  FUN_0059c790(&fStack_c,param_1[5],param_1 + 0x29);
  if ((*(byte *)(in_ECX + 0x10) & 0x40) != 0) {
    fStack_90 = 0.0;
    fStack_8c = 0.0;
    fStack_88 = 0.0;
    fStack_18 = 0.0;
    fStack_14 = 0.0;
    fStack_10 = 0.0;
  }
  if ((*(byte *)(param_1 + 0x10) & 0x40) != 0) {
    fStack_90 = 0.0;
    fStack_8c = 0.0;
    fStack_88 = 0.0;
    fStack_c = 0.0;
    fStack_8 = 0.0;
    fStack_4 = 0.0;
  }
  bVar4 = *(byte *)((int)in_ECX + 0x36) & 7;
  if ((((bVar4 == 2) && ((*(byte *)((int)param_1 + 0x36) & 7) == 4)) &&
      ((param_1[0x50] & 0x100U) != 0)) ||
     ((((*(byte *)((int)param_1 + 0x36) & 7) == 2 && (bVar4 == 4)) && ((in_ECX[0x50] & 0x100U) != 0)
      ))) {
    param_2[6] = 0.0;
  }
  if ((((param_1[7] & 4U) != 0) || ((param_1[7] & 0x40000U) != 0)) && (cStack_45 == '\0')) {
    if ((*(byte *)(in_ECX + 0x10) & 0x10) == 0) {
      iVar6 = in_ECX[5];
      fStack_90 = *param_2 - *(float *)(iVar6 + 0x30);
      fStack_8c = param_2[1] - *(float *)(iVar6 + 0x34);
      fStack_88 = param_2[2] - *(float *)(iVar6 + 0x38);
      fStack_58 = fStack_90;
      fStack_54 = fStack_8c;
      fStack_50 = fStack_88;
      pfVar9 = (float *)FUN_00542ce0(&fStack_90,fStack_90,fStack_8c,fStack_88);
      fStack_44 = *pfVar9;
      fStack_40 = pfVar9[1];
      fStack_3c = pfVar9[2];
      if ((((in_ECX[0x10] & 0x4000000U) != 0) && ((*(byte *)((int)in_ECX + 0x36) & 7) == 2)) &&
         (*(char *)(param_2 + 8) == 'A')) {
        uVar5 = (**(code **)(*in_ECX + 0xc4))(&fStack_90,&fStack_58);
        FUN_00411a00(uVar5);
      }
      pfVar9 = param_2 + 4;
      fStack_7c = fStack_44 * *pfVar9 + fStack_3c * param_2[6] + fStack_40 * param_2[5];
      if (fStack_7c < 0.0) {
        if ((*(byte *)((int)param_1 + 0x36) & 7) == 4) {
          fStack_90 = fStack_58 - fStack_18;
          fStack_8c = fStack_54 - fStack_14;
          fStack_88 = fStack_50 - fStack_10;
          FUN_0059c730(&fStack_24,&fStack_90,pfVar9);
          fVar14 = (float10)FUN_00406da0();
          fStack_4c = (float)((float10)1.0 /
                             ((float10)1.0 / (float10)(float)in_ECX[0x23] +
                             fVar14 / (float10)(float)in_ECX[0x24]));
          if (((uint)in_ECX[7] >> 0xc & 1) == 0) {
            *param_3 = -(((float)in_ECX[0x27] + 1.0) * fStack_4c * fStack_7c);
          }
          else {
            *param_3 = fStack_4c * fStack_7c * -1.0;
          }
          fVar13 = 1.0;
          *param_4 = *param_3;
          if (((*(byte *)((int)in_ECX + 0x36) & 7) == 2) && (in_ECX[0x165] == 9)) {
            fVar13 = 3.0;
          }
          if ((((char)param_1[0x51] != '\0') && (fStack_7c = fVar13 * *param_3, 20.0 < fStack_7c))
             && (thunk_FUN_0040191e(fStack_7c,param_2,pfVar9), (*(byte *)(param_1 + 7) & 1) == 0)) {
            if ((*(byte *)(in_ECX + 0x10) & 4) == 0) {
              uVar5 = FUN_0040fec0(&fStack_90,pfVar9,*param_3,
                                   *(float *)(param_1[0x58] + 0x18) +
                                   *(float *)(param_1[0x58] + 0x18));
              puVar7 = (undefined4 *)FUN_004119d0(&fStack_24,uVar5);
              FUN_00542b50(*puVar7,puVar7[1],puVar7[2],fStack_58,fStack_54,fStack_50,1);
            }
            fVar13 = (*(float *)(param_1[0x58] + 0x18) / fStack_4c) * *param_3;
            FUN_00506eb0(in_ECX,param_1,*(undefined1 *)(param_2 + 8),
                         *(undefined1 *)((int)param_2 + 0x23),param_2,pfVar9,fVar13 + fVar13,
                         0x3f800000,0,0);
            return 0;
          }
          if ((((*(byte *)(param_1 + 0x10) & 4) != 0) ||
              (9999.0 <= *(float *)(param_1[0x58] + 0x14))) ||
             ((*param_3 <= *(float *)(param_1[0x58] + 0x14) &&
              ((((uint)in_ECX[7] >> 4 & 1) == 0 || (((uint)in_ECX[7] >> 0xc & 1) == 0)))))) {
            cVar3 = FUN_0046a760(param_1);
            if (cVar3 != '\0') {
              FUN_0071af70(param_1,*param_3);
            }
            uVar5 = FUN_005435c0(param_1,param_2,param_3);
            return uVar5;
          }
          cVar3 = FUN_0046a760(param_1);
          if (cVar3 == '\0') {
            (**(code **)(*param_1 + 0x10))(0);
          }
          else {
            FUN_0071bc40(param_1,*param_3,in_ECX[0x11],in_ECX[0x12],in_ECX[0x13],*param_2,param_2[1]
                         ,param_2[2]);
          }
          uVar8 = (uint)*(short *)((int)param_1 + 0x22);
          if ((uVar8 == DAT_008cd594) && ((*(byte *)(param_1 + 0x50) & 0x40) == 0)) {
            if (param_1[5] == 0) {
              thunk_FUN_00404d09(param_1 + 1);
            }
            else {
              thunk_FUN_00404d09(param_1[5] + 0x30);
            }
LAB_00548ff8:
            param_1[0x50] = param_1[0x50] | 0x40;
          }
          else {
            if (((uVar8 == DAT_008cd548) || (uVar8 == DAT_008cd54c)) &&
               ((*(byte *)(param_1 + 0x50) & 0x40) == 0)) {
              piVar11 = (int *)(param_1[5] + 0x30);
              if (param_1[5] == 0) {
                piVar11 = param_1 + 1;
              }
              iVar6 = _rand();
              FUN_00458970(*piVar11,piVar11[1],piVar11[2],iVar6 % 100);
              goto LAB_00548ff8;
            }
            if (((*(byte *)((int)param_1 + 0x36) & 7) == 4) &&
               (*(char *)(param_1[0x58] + 0x1f) == '\0')) goto LAB_00548ff8;
          }
          if (((*(byte *)(in_ECX + 0x10) & 4) == 0) && (200.0 < *(float *)(param_1[0x58] + 0x14))) {
            uVar5 = FUN_0040fe90(&fStack_90,DAT_008cd7f8,param_2 + 4,*param_3);
            puVar7 = (undefined4 *)FUN_0040fec0(&fStack_24,uVar5);
            FUN_00542b50(*puVar7,puVar7[1],puVar7[2],fStack_58,fStack_54,fStack_50,1);
          }
        }
        else {
          if ((*(byte *)(param_1 + 0x10) & 4) != 0) {
            uVar5 = FUN_005435c0(param_1,param_2,param_3);
            return uVar5;
          }
          (**(code **)(*param_1 + 0x10))(0);
          *(int *)(&DAT_00b7ced8 + (uint)DAT_00b7cd74 * 400) =
               *(int *)(&DAT_00b7ced8 + (uint)DAT_00b7cd74 * 400) + 2;
          iVar6 = _rand();
LAB_00548a67:
          fStack_7c = (float)(iVar6 % 0x1e + 0x1e);
          FUN_0055c180(0x7d,(float)(int)fStack_7c);
        }
      }
    }
    else {
      fStack_7c = param_2[4] * (float)in_ECX[0x11] +
                  (float)in_ECX[0x12] * param_2[5] + (float)in_ECX[0x13] * param_2[6];
      if (fStack_7c < 0.0) {
        if ((*(byte *)((int)param_1 + 0x36) & 7) == 4) {
          fVar13 = (float)in_ECX[0x23];
          *param_3 = -(fStack_7c * fVar13);
          *param_4 = -(fStack_7c * fVar13);
          if ((((*(byte *)(param_1 + 0x10) & 4) != 0) ||
              (9999.0 <= *(float *)(param_1[0x58] + 0x14))) ||
             (*param_3 <= *(float *)(param_1[0x58] + 0x14))) {
            uVar5 = FUN_005435c0(param_1,param_2,param_3);
            return uVar5;
          }
          cVar3 = FUN_0046a760(param_1);
          if (cVar3 == '\0') {
            if ((*(byte *)(param_1 + 0x10) & 4) == 0) {
              (**(code **)(*param_1 + 0x10))(0);
              *(int *)(&DAT_00b7ced8 + (uint)DAT_00b7cd74 * 400) =
                   *(int *)(&DAT_00b7ced8 + (uint)DAT_00b7cd74 * 400) + 2;
              iVar6 = _rand();
              goto LAB_00548a67;
            }
          }
          else {
            FUN_0071bc40(param_1,*param_3,in_ECX[0x11],in_ECX[0x12],in_ECX[0x13],*param_2,param_2[1]
                         ,param_2[2],0);
          }
        }
        else {
          if ((*(byte *)(param_1 + 0x10) & 4) != 0) {
            uVar5 = FUN_005435c0(param_1,param_2,param_3);
            return uVar5;
          }
          (**(code **)(*param_1 + 0x10))(0);
        }
      }
    }
    if ((param_1[7] & 4U) != 0) {
      return 0;
    }
    if ((param_1[7] & 0x40000U) != 0) {
      return 0;
    }
    if ((*(byte *)(param_1 + 0x10) & 4) == 0) {
      FUN_00542800();
    }
  }
  uVar8 = in_ECX[0x10];
  uVar12 = uVar8 >> 4 & 1;
  if ((uVar12 == 0) || (uVar1 = param_1[0x10], (uVar1 & 0x10) == 0)) {
    fStack_90 = *param_2;
    if (uVar12 == 0) {
      iVar6 = in_ECX[5];
      if ((*(byte *)(param_1 + 0x10) & 0x10) == 0) {
        fStack_58 = fStack_90 - *(float *)(iVar6 + 0x30);
        fStack_54 = param_2[1] - *(float *)(iVar6 + 0x34);
        fStack_50 = param_2[2] - *(float *)(iVar6 + 0x38);
        iVar6 = param_1[5];
        fStack_90 = *param_2 - *(float *)(iVar6 + 0x30);
        fStack_8c = param_2[1] - *(float *)(iVar6 + 0x34);
        fStack_88 = param_2[2] - *(float *)(iVar6 + 0x38);
        fStack_30 = fStack_90;
        fStack_2c = fStack_8c;
        fStack_28 = fStack_88;
        pfVar9 = (float *)FUN_00542ce0(&fStack_90,fStack_58,fStack_54,fStack_50);
        fStack_44 = *pfVar9;
        fStack_40 = pfVar9[1];
        fStack_3c = pfVar9[2];
        if ((((in_ECX[0x10] & 0x4000000U) != 0) && ((*(byte *)((int)in_ECX + 0x36) & 7) == 2)) &&
           (*(char *)(param_2 + 8) == 'A')) {
          uVar5 = (**(code **)(*in_ECX + 0xc4))(&fStack_90,&fStack_58);
          FUN_00411a00(uVar5);
        }
        pfVar9 = (float *)FUN_00542ce0(&fStack_90,fStack_30,fStack_2c,fStack_28);
        fStack_6c = *pfVar9;
        fStack_68 = pfVar9[1];
        fStack_64 = pfVar9[2];
        if ((((param_1[0x10] & 0x4000000U) != 0) && ((*(byte *)((int)param_1 + 0x36) & 7) == 2)) &&
           (*(char *)((int)param_2 + 0x23) == 'A')) {
          uVar5 = (**(code **)(*param_1 + 0xc4))(&fStack_90,&fStack_30);
          FUN_00411a00(uVar5);
        }
        pfVar9 = param_2 + 4;
        fStack_34 = fStack_44 * *pfVar9 + fStack_3c * param_2[6] + fStack_40 * param_2[5];
        fStack_70 = fStack_6c * *pfVar9 + fStack_68 * param_2[5] + fStack_64 * param_2[6];
        fStack_90 = fStack_58 - fStack_18;
        fStack_8c = fStack_54 - fStack_14;
        fStack_88 = fStack_50 - fStack_10;
        if ((*(byte *)(in_ECX + 0x10) & 0x20) == 0) {
          pfVar10 = (float *)FUN_0059c730(&fStack_24,&fStack_90,pfVar9);
          fStack_78 = 1.0 / (fStack_38 * (float)in_ECX[0x23]) +
                      (pfVar10[2] * pfVar10[2] + pfVar10[1] * pfVar10[1] + *pfVar10 * *pfVar10) /
                      (fStack_38 * (float)in_ECX[0x24]);
        }
        else {
          pfVar10 = (float *)FUN_0059c730(&fStack_24,&fStack_90,pfVar9);
          fStack_78 = (pfVar10[2] * pfVar10[2] + pfVar10[1] * pfVar10[1] + *pfVar10 * *pfVar10) /
                      (fStack_38 * (float)in_ECX[0x24]);
        }
        fStack_78 = 1.0 / fStack_78;
        fStack_90 = fStack_30 - fStack_c;
        fStack_8c = fStack_2c - fStack_8;
        fStack_88 = fStack_28 - fStack_4;
        if ((*(byte *)(param_1 + 0x10) & 0x20) == 0) {
          pfVar10 = (float *)FUN_0059c730(&fStack_24,&fStack_90,pfVar9);
          fStack_74 = 1.0 / (fStack_60 * (float)param_1[0x23]) +
                      (pfVar10[2] * pfVar10[2] + pfVar10[1] * pfVar10[1] + *pfVar10 * *pfVar10) /
                      (fStack_60 * (float)param_1[0x24]);
        }
        else {
          pfVar10 = (float *)FUN_0059c730(&fStack_24,&fStack_90,pfVar9);
          fStack_74 = (pfVar10[2] * pfVar10[2] + pfVar10[1] * pfVar10[1] + *pfVar10 * *pfVar10) /
                      (fStack_60 * (float)param_1[0x24]);
        }
        fStack_74 = 1.0 / fStack_74;
        fStack_80 = (fStack_78 * fStack_34 + fStack_74 * fStack_70) / (fStack_74 + fStack_78);
        fStack_4c = fStack_34 - fStack_80;
        if (fStack_4c < 0.0) {
          fStack_7c = ((float)param_1[0x27] + (float)in_ECX[0x27]) * 0.5;
          fVar13 = fStack_80;
          if (((uint)in_ECX[7] >> 0xc & 1) == 0) {
            fVar13 = fStack_80 - fStack_7c * fStack_4c;
          }
          fVar2 = fStack_80;
          if (((uint)param_1[7] >> 0xc & 1) == 0) {
            fVar2 = fStack_80 - (fStack_70 - fStack_80) * fStack_7c;
          }
          *param_3 = (fVar13 - fStack_34) * fStack_78;
          fVar13 = -((fVar2 - fStack_70) * fStack_74);
          *param_4 = fVar13;
          fStack_88 = *param_3 / fStack_38;
          fStack_44 = fStack_88 * *pfVar9;
          fStack_40 = fStack_88 * param_2[5];
          fStack_88 = fStack_88 * param_2[6];
          fStack_64 = -(fVar13 / fStack_60);
          fStack_6c = fStack_64 * *pfVar9;
          fStack_68 = fStack_64 * param_2[5];
          fStack_64 = fStack_64 * param_2[6];
          fStack_90 = fStack_44;
          fStack_8c = fStack_40;
          fStack_3c = fStack_88;
          fStack_24 = fStack_6c;
          fStack_20 = fStack_68;
          fStack_1c = fStack_64;
          if ((((*(byte *)((int)in_ECX + 0x36) & 7) == 2) && (((uint)in_ECX[7] >> 0xc & 1) == 0)) &&
             ((*(byte *)(in_ECX + 0x10) & 4) == 0)) {
            if (param_2[6] < 0.7) {
              fStack_3c = fStack_88 * 0.3;
            }
            if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) {
              fStack_58 = fStack_58 * 0.8;
              fStack_54 = fStack_54 * 0.8;
              fStack_50 = fStack_50 * 0.8;
            }
            if (DAT_00b7cd72 != '\0') {
              fStack_90 = fStack_44 * -0.3;
              fStack_8c = fStack_40 * -0.3;
              fStack_88 = fStack_3c * -0.3;
              FUN_00543220(fStack_90,fStack_8c,fStack_88,fStack_58,fStack_54,fStack_50);
            }
          }
          if ((((*(byte *)((int)param_1 + 0x36) & 7) == 2) && (((uint)param_1[7] >> 0xc & 1) == 0))
             && ((*(byte *)(param_1 + 0x10) & 4) == 0)) {
            if (param_2[6] * -1.0 < 0.7) {
              fStack_64 = fStack_1c * 0.3;
            }
            if ((*(byte *)((int)param_1 + 0x36) & 0xf8) == 0) {
              fStack_30 = fStack_30 * 0.8;
              fStack_2c = fStack_2c * 0.8;
              fStack_28 = fStack_28 * 0.8;
            }
            if (DAT_00b7cd72 != '\0') {
              fStack_90 = fStack_6c * -0.3;
              fStack_8c = fStack_68 * -0.3;
              fStack_88 = fStack_64 * -0.3;
              FUN_00543220(fStack_90,fStack_8c,fStack_88,fStack_30,fStack_2c,fStack_28);
            }
          }
          if (DAT_00969166 != '\0') {
            piVar11 = (int *)FUN_0056e0d0(0xffffffff,0);
            if (((piVar11 == in_ECX) && ((*(byte *)((int)param_1 + 0x36) & 7) == 2)) &&
               ((char)param_1[0x129] != '\x02')) {
              param_1[0x10] = param_1[0x10] & 0xfffffffd;
            }
            piVar11 = (int *)FUN_0056e0d0(0xffffffff,0);
            if (((piVar11 == param_1) && ((*(byte *)((int)in_ECX + 0x36) & 7) == 2)) &&
               ((char)in_ECX[0x129] != '\x02')) {
              in_ECX[0x10] = in_ECX[0x10] & 0xfffffffd;
            }
          }
          if ((*(byte *)(in_ECX + 0x10) & 4) == 0) {
            FUN_00542b50(fStack_44,fStack_40,fStack_3c,fStack_58,fStack_54,fStack_50,1);
          }
          if ((*(byte *)(param_1 + 0x10) & 4) == 0) {
            if (((uint)param_1[7] >> 5 & 1) != 0) {
              FUN_00548320();
            }
            FUN_00542b50(fStack_6c,fStack_68,fStack_64,fStack_30,fStack_2c,fStack_28,1);
          }
          FUN_00506eb0(in_ECX,param_1,*(undefined1 *)(param_2 + 8),
                       *(undefined1 *)((int)param_2 + 0x23),param_2,pfVar9,*param_3 / fStack_78,
                       0x3f800000,0,0);
          FUN_00506eb0(param_1,in_ECX,*(undefined1 *)((int)param_2 + 0x23),
                       *(undefined1 *)(param_2 + 8),param_2,pfVar9,*param_4 / fStack_74,0x3f800000,0
                       ,0);
          return 1;
        }
      }
      else {
        fStack_90 = fStack_90 - *(float *)(iVar6 + 0x30);
        fStack_8c = param_2[1] - *(float *)(iVar6 + 0x34);
        fStack_88 = param_2[2] - *(float *)(iVar6 + 0x38);
        fStack_58 = fStack_90;
        fStack_54 = fStack_8c;
        fStack_50 = fStack_88;
        pfVar9 = (float *)FUN_00542ce0(&fStack_90,fStack_90,fStack_8c,fStack_88);
        fStack_44 = *pfVar9;
        fStack_40 = pfVar9[1];
        fStack_3c = pfVar9[2];
        if ((((in_ECX[0x10] & 0x4000000U) != 0) && ((*(byte *)((int)in_ECX + 0x36) & 7) == 2)) &&
           (*(char *)(param_2 + 8) == 'A')) {
          uVar5 = (**(code **)(*in_ECX + 0xc4))(&fStack_90,&fStack_58);
          FUN_00411a00(uVar5);
        }
        pfVar9 = param_2 + 4;
        fStack_34 = fStack_44 * *pfVar9 + fStack_3c * param_2[6] + fStack_40 * param_2[5];
        fStack_70 = *pfVar9 * (float)param_1[0x11] +
                    (float)param_1[0x12] * param_2[5] + (float)param_1[0x13] * param_2[6];
        fStack_90 = fStack_58 - fStack_18;
        fStack_8c = fStack_54 - fStack_14;
        fStack_88 = fStack_50 - fStack_10;
        if ((*(byte *)(in_ECX + 0x10) & 0x20) == 0) {
          pfVar10 = (float *)FUN_0059c730(&fStack_24,&fStack_90,pfVar9);
          fStack_78 = 1.0 / (fStack_38 * (float)in_ECX[0x23]) +
                      (pfVar10[2] * pfVar10[2] + pfVar10[1] * pfVar10[1] + *pfVar10 * *pfVar10) /
                      (fStack_38 * (float)in_ECX[0x24]);
        }
        else {
          pfVar10 = (float *)FUN_0059c730(&fStack_24,&fStack_90,pfVar9);
          fStack_78 = (pfVar10[2] * pfVar10[2] + pfVar10[1] * pfVar10[1] + *pfVar10 * *pfVar10) /
                      (fStack_38 * (float)in_ECX[0x24]);
        }
        fStack_78 = 1.0 / fStack_78;
        fStack_74 = fStack_60 * (float)param_1[0x23];
        fStack_80 = (fStack_78 * fStack_34 + fStack_74 * fStack_70) / (fStack_74 + fStack_78);
        fStack_4c = fStack_34 - fStack_80;
        if (fStack_4c < 0.0) {
          fStack_7c = ((float)param_1[0x27] + (float)in_ECX[0x27]) * 0.5;
          fVar13 = fStack_80;
          if (((uint)in_ECX[7] >> 0xc & 1) == 0) {
            fVar13 = fStack_80 - fStack_7c * fStack_4c;
          }
          fVar2 = fStack_80;
          if (((uint)param_1[7] >> 0xc & 1) == 0) {
            fVar2 = fStack_80 - (fStack_70 - fStack_80) * fStack_7c;
          }
          *param_3 = (fVar13 - fStack_34) * fStack_78;
          fVar13 = -((fVar2 - fStack_70) * fStack_74);
          *param_4 = fVar13;
          fStack_1c = *param_3 / fStack_38;
          fStack_24 = fStack_1c * *pfVar9;
          fStack_20 = fStack_1c * param_2[5];
          fStack_1c = fStack_1c * param_2[6];
          fStack_88 = -(fVar13 / fStack_60);
          fStack_90 = fStack_88 * *pfVar9;
          fStack_8c = fStack_88 * param_2[5];
          fStack_88 = fStack_88 * param_2[6];
          fStack_6c = fStack_90;
          fStack_68 = fStack_8c;
          fStack_64 = fStack_88;
          if (((*(byte *)(in_ECX + 0x10) & 4) == 0) && (cStack_59 == '\0')) {
            fVar13 = fStack_1c;
            if (fStack_1c < 0.0) {
              fStack_3c = 0.0;
              fVar13 = 0.0;
            }
            FUN_00542b50(fStack_24,fStack_20,fVar13,fStack_58,fStack_54,fStack_50,1);
          }
          if ((*(byte *)(param_1 + 0x10) & 4) == 0) {
            if ((fStack_88 < 0.0) && (fStack_64 = 0.0, ABS(fStack_34) < 0.01)) {
              fStack_64 = 0.0;
              fStack_6c = fStack_6c * 0.5;
              fStack_68 = fStack_68 * 0.5;
            }
            if (cStack_59 != '\0') {
              fStack_6c = fStack_6c + fStack_6c;
              fStack_68 = fStack_68 + fStack_68;
            }
            if (((uint)param_1[7] >> 5 & 1) != 0) {
              FUN_00548320();
            }
            FUN_005429f0(fStack_6c,fStack_68,fStack_64);
          }
          FUN_00506eb0(in_ECX,param_1,*(undefined1 *)(param_2 + 8),
                       *(undefined1 *)((int)param_2 + 0x23),param_2,pfVar9,*param_3 / fStack_78,
                       0x3f800000,0,0);
          FUN_00506eb0(param_1,in_ECX,*(undefined1 *)((int)param_2 + 0x23),
                       *(undefined1 *)(param_2 + 8),param_2,pfVar9,*param_4 / fStack_74,0x3f800000,0
                       ,0);
          return 1;
        }
      }
    }
    else {
      iVar6 = param_1[5];
      fStack_90 = fStack_90 - *(float *)(iVar6 + 0x30);
      fStack_8c = param_2[1] - *(float *)(iVar6 + 0x34);
      fStack_88 = param_2[2] - *(float *)(iVar6 + 0x38);
      fStack_30 = fStack_90;
      fStack_2c = fStack_8c;
      fStack_28 = fStack_88;
      pfVar9 = (float *)FUN_00542ce0(&fStack_90,fStack_90,fStack_8c,fStack_88);
      fStack_6c = *pfVar9;
      fStack_68 = pfVar9[1];
      fVar13 = pfVar9[2];
      fStack_64 = fVar13;
      if ((((param_1[0x10] & 0x4000000U) != 0) && ((*(byte *)((int)param_1 + 0x36) & 7) == 2)) &&
         (*(char *)((int)param_2 + 0x23) == 'A')) {
        pfVar9 = (float *)(**(code **)(*param_1 + 0xc4))(&fStack_90,&fStack_30);
        fStack_6c = fStack_6c + *pfVar9;
        fStack_68 = fStack_68 + pfVar9[1];
        fVar13 = fStack_64 + pfVar9[2];
      }
      pfVar9 = param_2 + 4;
      fStack_34 = (float)in_ECX[0x11] * *pfVar9 +
                  (float)in_ECX[0x12] * param_2[5] + (float)in_ECX[0x13] * param_2[6];
      fStack_70 = fStack_6c * *pfVar9 + fStack_68 * param_2[5] + fVar13 * param_2[6];
      fStack_78 = fStack_38 * (float)in_ECX[0x23];
      fStack_90 = fStack_30 - fStack_c;
      fStack_8c = fStack_2c - fStack_8;
      fStack_88 = fStack_28 - fStack_4;
      if ((*(byte *)(param_1 + 0x10) & 0x20) == 0) {
        pfVar10 = (float *)FUN_0059c730(&fStack_24,&fStack_90,pfVar9);
        fStack_74 = 1.0 / (fStack_60 * (float)param_1[0x23]) +
                    (pfVar10[2] * pfVar10[2] + pfVar10[1] * pfVar10[1] + *pfVar10 * *pfVar10) /
                    (fStack_60 * (float)param_1[0x24]);
      }
      else {
        pfVar10 = (float *)FUN_0059c730(&fStack_24,&fStack_90,pfVar9);
        fStack_74 = (pfVar10[2] * pfVar10[2] + pfVar10[1] * pfVar10[1] + *pfVar10 * *pfVar10) /
                    (fStack_60 * (float)param_1[0x24]);
      }
      fStack_74 = 1.0 / fStack_74;
      if (cStack_45 == '\0') {
        fStack_80 = (fStack_78 * fStack_34 + fStack_74 * fStack_70) / (fStack_74 + fStack_78);
      }
      else {
        fStack_80 = fStack_70;
      }
      fStack_4c = fStack_34 - fStack_80;
      if (fStack_4c < 0.0) {
        fStack_7c = ((float)param_1[0x27] + (float)in_ECX[0x27]) * 0.5;
        fVar13 = fStack_80;
        if (((uint)in_ECX[7] >> 0xc & 1) == 0) {
          fVar13 = fStack_80 - fStack_7c * fStack_4c;
        }
        fVar2 = fStack_80;
        if (((uint)param_1[7] >> 0xc & 1) == 0) {
          fVar2 = fStack_80 - (fStack_70 - fStack_80) * fStack_7c;
        }
        *param_3 = (fVar13 - fStack_34) * fStack_78;
        fVar13 = -((fVar2 - fStack_70) * fStack_74);
        *param_4 = fVar13;
        fStack_64 = *param_3 / fStack_38;
        fStack_6c = fStack_64 * *pfVar9;
        fStack_68 = fStack_64 * param_2[5];
        fStack_64 = fStack_64 * param_2[6];
        fStack_88 = -(fVar13 / fStack_60);
        fStack_90 = fStack_88 * *pfVar9;
        fStack_8c = fStack_88 * param_2[5];
        fStack_88 = fStack_88 * param_2[6];
        fStack_44 = fStack_6c;
        fStack_40 = fStack_68;
        if ((*(byte *)(in_ECX + 0x10) & 4) == 0) {
          fVar13 = fStack_64;
          if (fStack_64 < 0.0) {
            fStack_3c = 0.0;
            fVar13 = 0.0;
          }
          if (cStack_81 != '\0') {
            fStack_44 = fStack_6c + fStack_6c;
            fStack_40 = fStack_68 + fStack_68;
          }
          FUN_005429f0(fStack_44,fStack_40,fVar13);
        }
        if (((*(byte *)(param_1 + 0x10) & 4) == 0) && (cStack_81 == '\0')) {
          if (((uint)param_1[7] >> 5 & 1) != 0) {
            FUN_00548320();
          }
          FUN_00542b50(fStack_90,fStack_8c,fStack_88,fStack_30,fStack_2c,fStack_28,1);
        }
        FUN_00506eb0(in_ECX,param_1,*(undefined1 *)(param_2 + 8),
                     *(undefined1 *)((int)param_2 + 0x23),param_2,pfVar9,*param_3 / fStack_78,
                     0x3f800000,0,0);
        FUN_00506eb0(param_1,in_ECX,*(undefined1 *)((int)param_2 + 0x23),
                     *(undefined1 *)(param_2 + 8),param_2,pfVar9,*param_4 / fStack_74,0x3f800000,0,0
                    );
        return 1;
      }
    }
    return 0;
  }
  pfVar9 = param_2 + 4;
  fStack_78 = (float)in_ECX[0x23];
  fStack_74 = (float)param_1[0x23];
  cStack_81 = '\0';
  fVar13 = *pfVar9 * (float)in_ECX[0x11] +
           (float)in_ECX[0x12] * param_2[5] + (float)in_ECX[0x13] * param_2[6];
  fStack_70 = (float)param_1[0x11] * *pfVar9 +
              (float)param_1[0x12] * param_2[5] + (float)param_1[0x13] * param_2[6];
  fStack_80 = fVar13;
  if (((uVar8 & 4) == 0) && ((uVar8 & 0x2000) == 0)) {
    fStack_80 = fStack_70;
    if (((uVar1 & 4) != 0) || ((uVar1 & 0x2000) != 0)) goto LAB_00549107;
    if (-1 < in_ECX[0x11d]) {
      if (0.0 <= fStack_70) {
        fStack_80 = 0.0;
      }
      goto LAB_00549107;
    }
    fStack_80 = (fStack_74 * fStack_70 + fStack_78 * fVar13 * _DAT_008cd7fc) /
                (fStack_78 * _DAT_008cd7fc + fStack_74);
  }
  cStack_81 = '\x01';
LAB_00549107:
  fStack_4c = fVar13 - fStack_80;
  if (fStack_4c < 0.0) {
    fStack_7c = ((float)param_1[0x27] + (float)in_ECX[0x27]) * 0.5;
    fVar2 = fStack_80;
    if (((uint)in_ECX[7] >> 0xc & 1) == 0) {
      fVar2 = fStack_80 - fStack_7c * fStack_4c;
    }
    fStack_88 = (fVar2 - fVar13) * fStack_78;
    *param_3 = fStack_88;
    fStack_90 = fStack_88 * *pfVar9;
    fStack_8c = fStack_88 * param_2[5];
    fStack_88 = fStack_88 * param_2[6];
    if (((in_ECX[0x10] & 4U) == 0) && ((in_ECX[0x10] & 0x2000U) == 0)) {
      FUN_005429f0(fStack_90,fStack_8c,fStack_88);
      FUN_00506eb0(in_ECX,param_1,*(undefined1 *)(param_2 + 8),*(undefined1 *)((int)param_2 + 0x23),
                   param_2,pfVar9,*param_3 / fStack_78,0x3f800000,0,0);
    }
    if (cStack_81 != '\0') {
      fVar13 = fStack_80;
      if (((uint)param_1[7] >> 0xc & 1) == 0) {
        fVar13 = fStack_80 - (fStack_70 - fStack_80) * fStack_7c;
      }
      fStack_88 = -((fVar13 - fStack_70) * fStack_74);
      *param_4 = fStack_88;
      fStack_88 = -fStack_88;
      fStack_90 = fStack_88 * *pfVar9;
      fStack_8c = fStack_88 * param_2[5];
      fStack_88 = fStack_88 * param_2[6];
      if (((param_1[0x10] & 4U) == 0) && ((param_1[0x10] & 0x2000U) == 0)) {
        if (((uint)param_1[7] >> 5 & 1) != 0) {
          FUN_00548320();
        }
        FUN_005429f0(fStack_90,fStack_8c,fStack_88);
        FUN_00506eb0(param_1,in_ECX,*(undefined1 *)((int)param_2 + 0x23),
                     *(undefined1 *)(param_2 + 8),param_2,pfVar9,*param_4 / fStack_74,0x3f800000,0,0
                    );
      }
    }
    return 1;
  }
  return 0;
}

