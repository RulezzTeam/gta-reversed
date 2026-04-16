/*
 * Decompiled function
 * Entry address: 0x604500
 * Signature: undefined FUN_00604500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_005f0360 @ 0x5f0360 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00441db0 @ 0x441db0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_004119d0 @ 0x4119d0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_005f3640 @ 0x5f3640 | (global)
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * CALLEE: FUN_00601d70 @ 0x601d70 | (global)
 * CALLEE: FUN_004ac840 @ 0x4ac840 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ac920 @ 0x4ac920 | (global)
 * CALLEE: FUN_005fee40 @ 0x5fee40 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_005fed40 @ 0x5fed40 | (global)
 * CALLEE: thunk_FUN_0156fc20 @ 0x421050 | (global)
 * CALLEE: FUN_00608970 @ 0x608970 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * TYPE: float | float
 * TYPE: undefined * *[14] | undefined * *[14
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined * * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00604500(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  char *in_ECX;
  byte bVar11;
  undefined4 uVar12;
  float10 fVar13;
  float10 fVar14;
  float *pfVar15;
  float fStack_120;
  float fStack_11c;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float *pfStack_108;
  char *pcStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined **ppuStack_e0;
  float fStack_dc;
  float fStack_d8;
  undefined **appuStack_ac [14];
  undefined1 auStack_74 [12];
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [56];
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e99d;
  pvStack_c = ExceptionList;
  if ((*(int *)(param_1 + 0xdc) == 0) || (*(float *)(param_1 + 0xd8) == 0.0)) {
    *in_ECX = '\0';
    return;
  }
  ExceptionList = &pvStack_c;
  pcStack_104 = in_ECX;
  iVar4 = FUN_006819d0();
  if ((iVar4 == 0) || (cVar3 = FUN_0061a360(iVar4), cVar3 == '\0')) {
    uVar12 = 1;
  }
  else {
    uVar12 = *(undefined4 *)(iVar4 + 8);
  }
  iVar4 = *(int *)(param_1 + 0xdc);
  switch(*(byte *)(iVar4 + 0x36) & 7) {
  case 1:
    FUN_004acf00(*(undefined2 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xd8),iVar4,
                 param_1 + 0xe0,param_1 + 0xec,uVar12);
    uStack_4 = 0xe;
    FUN_004ab420(&ppuStack_e0,0);
    uStack_4 = 0xffffffff;
    FUN_004acff0();
    break;
  case 2:
    if (*pcStack_104 == '\0') {
      pfVar15 = (float *)(iVar4 + 0x44);
      fVar13 = (float10)FUN_00406da0();
      fVar1 = (float)fVar13;
      if (((((*(int *)(iVar4 + 0x594) == 6) && ((*(byte *)(iVar4 + 0x40) & 4) != 0)) &&
           ((*(uint *)(param_1 + 0x1c) >> 4 & 1) != 0)) &&
          (((*(byte *)(param_1 + 0x46c) & 1) != 0 && (*(int *)(param_1 + 0x568) == 0)))) &&
         (0.0001 < fVar1)) {
        FUN_005f0360(iVar4,0x41700000,0);
      }
      if (fVar1 <= 0.0025000002) {
        if ((*(int *)(param_1 + 0xfc) == 0) ||
           ((*(byte *)(*(int *)(param_1 + 0xfc) + 0x36) & 7) != 2)) {
          cVar3 = FUN_005df8f0();
          if (cVar3 == '\0') {
            uVar8 = 0;
            uVar12 = FUN_00601d70(0);
            FUN_004ac840(*(undefined2 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xd8),
                         *(undefined4 *)(param_1 + 0xdc),param_1 + 0xe0,param_1 + 0xec,uVar12,uVar8)
            ;
            uStack_4 = 2;
            FUN_004ab420(appuStack_ac,0);
            uStack_4 = 0xffffffff;
            FUN_004ac920();
          }
          break;
        }
        uVar12 = FUN_005f3640(param_1,iVar4);
        FUN_004ad3f0(iVar4,*(undefined4 *)(param_1 + 0xd8),0x31,3,0);
        uStack_4 = 3;
        FUN_004ad830(iVar4,DAT_00b7cb84,0x31,3,uVar12,0,*(uint *)(param_1 + 0x46c) >> 8 & 0xffffff01
                    );
        uStack_4 = CONCAT31(uStack_4._1_3_,4);
        cVar3 = FUN_004b35a0(param_1);
        if (cVar3 != '\0') {
          FUN_004b5ac0(param_1,auStack_74,1);
        }
        uStack_4 = CONCAT31(uStack_4._1_3_,3);
      }
      else {
        fStack_11c = *(float *)(param_1 + 0xd8);
        if ((((*(byte *)(param_1 + 0x46c) & 1) != 0) &&
            (fVar2 = *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0x550) +
                     *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0x554), fVar2 < 0.0)) &&
           (fStack_11c = fVar2 * *(float *)(param_1 + 0x8c) + fStack_11c, fStack_11c < 0.0)) {
          fStack_11c = 0.0;
        }
        cVar3 = FUN_005df8f0();
        if (cVar3 != '\0') {
          if (20.0 < fStack_11c) {
            fStack_11c = 20.0;
          }
          fVar13 = (float10)FUN_00441db0();
          pfVar5 = (float *)FUN_00535300();
          fStack_f4 = *pfVar5;
          fStack_f0 = pfVar5[1];
          fStack_ec = pfVar5[2];
          iVar6 = FUN_00535300();
          fStack_100 = *(float *)(iVar6 + 0xc);
          fStack_fc = *(float *)(iVar6 + 0x10);
          fStack_f8 = *(float *)(iVar6 + 0x14);
          fStack_d8 = fStack_f8 + fStack_ec;
          fStack_dc = fStack_f0 + fStack_fc;
          ppuStack_e0 = (undefined **)(fStack_f4 + fStack_100);
          FUN_004119d0(&fStack_114,&ppuStack_e0,0x40000000);
          pfVar5 = (float *)FUN_0059c890(auStack_5c,*(undefined4 *)(iVar4 + 0x14),&fStack_114);
          fStack_114 = *pfVar5;
          fStack_110 = pfVar5[1];
          fStack_10c = pfVar5[2];
          if (*(int *)(param_1 + 0x14) == 0) {
            iVar6 = param_1 + 4;
          }
          else {
            iVar6 = *(int *)(param_1 + 0x14) + 0x30;
          }
          pfVar5 = (float *)FUN_0040fe60(auStack_50,&fStack_114,iVar6);
          fStack_114 = *pfVar5;
          fStack_110 = pfVar5[1];
          fVar14 = (float10)fpatan(-(float10)fStack_114,(float10)fStack_110);
          fStack_10c = pfVar5[2];
          fVar13 = (float10)FUN_0053cb50((float)((float10)(float)fVar13 - fVar14));
          iVar6 = *(int *)(iVar4 + 0x14) + 0x30;
          fVar14 = (float10)fpatan((float10)fStack_100 - (float10)fStack_f4,
                                   (float10)fStack_fc - (float10)fStack_f0);
          pfStack_108 = (float *)(float)fVar14;
          if (*(int *)(iVar4 + 0x14) == 0) {
            iVar6 = iVar4 + 4;
          }
          if (*(int *)(param_1 + 0x14) == 0) {
            iVar7 = param_1 + 4;
          }
          else {
            iVar7 = *(int *)(param_1 + 0x14) + 0x30;
          }
          FUN_0040fe60(&fStack_68,iVar7,iVar6);
          FUN_0059c910();
          fVar2 = ABS((float)fVar13);
          if ((fVar2 < (float)pfStack_108) || (3.1415927 - (float)pfStack_108 < fVar2)) {
            fVar13 = (float10)fStack_68 * (float10)*pfVar15 +
                     (float10)fStack_60 * (float10)*(float *)(iVar4 + 0x4c) +
                     (float10)fStack_64 * (float10)*(float *)(iVar4 + 0x48);
          }
          else if ((float)fVar13 <= 0.0) {
            uVar12 = *(undefined4 *)(iVar4 + 0x14);
            fVar13 = (float10)FUN_0040fdb0(uVar12,pfVar15);
            if ((0.010000001 < fVar1) && (fVar13 < (float10)0.1)) {
              fVar14 = (float10)FUN_0040fdb0(uVar12,*(int *)(param_1 + 0x14) + 0x10);
              fVar13 = (float10)(float)fVar13;
              if (fVar14 < (float10)0.0) {
                pfStack_108 = pfVar15;
              }
            }
          }
          else {
            uVar12 = FUN_0040fe90(auStack_44,0xbf800000,*(undefined4 *)(iVar4 + 0x14));
            fVar13 = (float10)FUN_0040fdb0(uVar12,pfVar15);
          }
          if ((float10)0.1 < fVar13) {
            FUN_005f0360(iVar4,fStack_11c,0);
          }
          break;
        }
        if ((*(int *)(param_1 + 0xfc) == 0) ||
           ((*(byte *)(*(int *)(param_1 + 0xfc) + 0x36) & 7) != 2)) {
          FUN_005f0360(iVar4,*(undefined4 *)(param_1 + 0xd8),0);
          break;
        }
        uVar12 = FUN_005f3640(param_1,iVar4);
        FUN_004ad3f0(iVar4,*(undefined4 *)(param_1 + 0xd8),0x31,3,0);
        uStack_4 = 0;
        FUN_004ad830(iVar4,DAT_00b7cb84,0x31,3,uVar12,0,*(uint *)(param_1 + 0x46c) >> 8 & 0xffffff01
                    );
        uStack_4 = CONCAT31(uStack_4._1_3_,1);
        cVar3 = FUN_004b35a0(param_1);
        if (cVar3 != '\0') {
          FUN_004b5ac0(param_1,auStack_74,1);
        }
        uStack_4 = uStack_4 & 0xffffff00;
      }
      FUN_004ad960();
      uStack_4 = 0xffffffff;
      FUN_004ad420();
    }
    break;
  case 3:
    uVar8 = FUN_00601d70();
    cVar3 = FUN_005df8f0();
    if (cVar3 == '\0') {
      cVar3 = FUN_005df8f0();
      if (cVar3 == '\0') {
        FUN_004ac990(*(undefined2 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xd8),
                     *(undefined4 *)(param_1 + 0xdc),param_1 + 0xe0,param_1 + 0xec,uVar12,uVar8);
        uStack_4 = 8;
        FUN_004ab420(appuStack_ac,0);
      }
      else {
        FUN_005fed40(*(undefined2 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xd8),
                     *(undefined4 *)(param_1 + 0xdc),param_1 + 0xe0,param_1 + 0xec,uVar12,uVar8);
        uStack_4 = 6;
        FUN_004ab420(appuStack_ac,0);
        thunk_FUN_0156fc20(1);
        FUN_005effe0(0x1c,0,0x3f800000,0,0,0);
        uVar9 = FUN_00608970(4);
        uVar10 = FUN_00608830(*(undefined4 *)(iVar4 + 0x598));
        if ((uVar9 & uVar10) != 0) {
          thunk_FUN_01561070(iVar4);
          uStack_4._0_1_ = 7;
          FUN_004ab420(&ppuStack_e0,0);
          uStack_4 = CONCAT31(uStack_4._1_3_,6);
          ppuStack_e0 = &PTR_FUN_00858e68;
          FUN_004af890();
        }
        appuStack_ac[0] = &PTR_FUN_0086c970;
      }
    }
    else {
      FUN_005fee40(*(undefined2 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xd8),
                   *(undefined4 *)(param_1 + 0xdc),param_1 + 0xe0,param_1 + 0xec,uVar12,uVar8);
      uStack_4 = 5;
      FUN_004ab420(&ppuStack_e0,0);
      FUN_005effe0(0x1c,0,0x3f800000,0,0,0);
      ppuStack_e0 = &PTR_FUN_0086c9b0;
    }
    iVar6 = param_1 + 0xec;
    uStack_4 = 0xffffffff;
    FUN_004aca70();
    if (*(int *)(iVar4 + 0xdc) == 0) {
      fStack_114 = *(float *)(param_1 + 0xe0) * -1.0;
      fStack_110 = *(float *)(param_1 + 0xe4) * -1.0;
      fStack_10c = *(float *)(param_1 + 0xe8) * -1.0;
      cVar3 = FUN_005df8f0();
      if (cVar3 == '\0') {
        cVar3 = FUN_005df8f0();
        if (cVar3 == '\0') {
          FUN_004ac990(*(undefined2 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xd8),param_1,
                       &fStack_114,iVar6,uVar12,uVar8);
          uStack_4 = 0xc;
          FUN_004ab420(appuStack_ac,0);
          uStack_4 = 0xffffffff;
          FUN_004aca70();
        }
        else {
          FUN_005fed40(*(undefined2 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xd8),param_1,
                       &fStack_114,iVar6,uVar12,uVar8);
          uStack_4 = 10;
          FUN_004ab420(appuStack_ac,0);
          thunk_FUN_0156fc20(1);
          uVar9 = FUN_00608970(4);
          uVar10 = FUN_00608830(*(undefined4 *)(param_1 + 0x598));
          if ((uVar9 & uVar10) != 0) {
            thunk_FUN_01561070(param_1);
            uStack_4._0_1_ = 0xb;
            FUN_004ab420(&ppuStack_e0,0);
            uStack_4 = CONCAT31(uStack_4._1_3_,10);
            ppuStack_e0 = &PTR_FUN_00858e68;
            FUN_004af890();
          }
          uStack_4 = 0xffffffff;
          appuStack_ac[0] = &PTR_FUN_0086c970;
          FUN_004aca70();
        }
      }
      else {
        FUN_005fee40(*(undefined2 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xd8),param_1,
                     &fStack_114,iVar6,uVar12,uVar8);
        uStack_4 = 9;
        FUN_004ab420(appuStack_ac,0);
        uStack_4 = 0xffffffff;
        appuStack_ac[0] = &PTR_FUN_0086c9b0;
        FUN_004aca70();
      }
    }
    break;
  case 4:
    bVar11 = *(byte *)(param_1 + 0x46c) & 1;
    fStack_120 = *(float *)(param_1 + 0xd8);
    if (((bVar11 != 0) && (cVar3 = thunk_FUN_015619f0(), cVar3 == '\0')) &&
       (fVar1 = *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0x550) +
                *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0x554), fVar1 < 0.0)) {
      fVar13 = (float10)FUN_00420800(0,fVar1 * *(float *)(param_1 + 0x8c) + fStack_120);
      fStack_120 = (float)fVar13;
    }
    fStack_11c = DAT_008d23b0;
    if (*(int *)(param_1 + 0x480) != 0) {
      fStack_11c = DAT_008d23ac;
    }
    if ((((fStack_120 <= fStack_11c) || (cVar3 = thunk_FUN_015619f0(), cVar3 != '\0')) ||
        ((bVar11 == 0 || (iVar4 == *(int *)(param_1 + 0x584))))) ||
       ((*(int *)(iVar4 + 0xfc) != 0 && (iVar4 == *(int *)(iVar4 + 0xfc))))) {
      FUN_004accf0(*(undefined2 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0xd8),iVar4,
                   param_1 + 0xe0,param_1 + 0xec,uVar12);
      uStack_4 = 0xd;
      FUN_004ab420(&ppuStack_e0,0);
      uStack_4 = 0xffffffff;
      FUN_004acdd0();
    }
    else {
      fStack_e4 = -*(float *)(param_1 + 0xe4);
      fStack_e8 = -*(float *)(param_1 + 0xe0);
      uVar12 = FUN_005def60(&fStack_e8);
      uVar12 = FUN_00821b40(3,uVar12);
      FUN_0073a530(param_1,*(undefined4 *)(param_1 + 0xdc),0x36,uVar12);
      *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0xdc);
    }
  }
  FUN_00401ce1();
  return;
}

