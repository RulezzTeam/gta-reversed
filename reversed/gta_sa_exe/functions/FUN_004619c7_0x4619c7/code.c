/*
 * Decompiled function
 * Entry address: 0x4619c7
 * Signature: undefined FUN_004619c7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_006144b0 @ 0x6144b0 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00561f80 @ 0x561f80 | (global)
 * CALLEE: FUN_00561f60 @ 0x561f60 | (global)
 * CALLEE: FUN_00561f40 @ 0x561f40 | (global)
 * CALLEE: FUN_00407c50 @ 0x407c50 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0059b2c0 @ 0x59b2c0 | (global)
 * CALLEE: FUN_0059b390 @ 0x59b390 | (global)
 * CALLEE: FUN_0059af80 @ 0x59af80 | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * CALLEE: FUN_00461020 @ 0x461020 | (global)
 * CALLEE: FUN_005a1ee0 @ 0x5a1ee0 | (global)
 * CALLEE: FUN_005a1d70 @ 0x5a1d70 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_0053a050 @ 0x53a050 | (global)
 * CALLEE: FUN_006e2d50 @ 0x6e2d50 | (global)
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * CALLEE: thunk_FUN_00401c57 @ 0x6af420 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_0042f5a0 @ 0x42f5a0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006a27f0 @ 0x6a27f0 | (global)
 * CALLEE: FUN_006d8470 @ 0x6d8470 | (global)
 * CALLEE: FUN_00732b00 @ 0x732b00 | (global)
 * CALLEE: FUN_006c26f0 @ 0x6c26f0 | (global)
 * CALLEE: FUN_005a1980 @ 0x5a1980 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: float[3] | float[3
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004619c7(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,int param_9)

{
  float *pfVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  float *pfVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  float10 fVar20;
  float fStack_110;
  float fStack_108;
  float fStack_104;
  int iStack_100;
  int iStack_f8;
  char cStack_c9;
  int iStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  int iStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  byte abStack_54 [8];
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float afStack_40 [3];
  float fStack_34;
  float fStack_28;
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [12];
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  uStack_6c = 0;
  uStack_68 = 0;
  fVar3 = param_8 - param_5;
  param_1 = 0;
  fVar4 = param_7 - param_4;
  fVar5 = param_6 - param_3;
  fStack_64 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
  fVar6 = (param_5 + param_8) * 0.5;
  fVar7 = (param_4 + param_7) * 0.5;
  fStack_4c = (param_3 + param_6) * 0.5;
  ExceptionList = &pvStack_4;
  fStack_b8 = fVar5;
  fStack_b4 = fVar4;
  fStack_b0 = fVar3;
  fStack_48 = fVar7;
  fStack_44 = fVar6;
  FUN_0059c910();
  fStack_c0 = -fVar5;
  fStack_bc = 0.0;
  fStack_c4 = fVar4;
  FUN_0059c910();
  pfVar12 = (float *)FUN_0056e010(afStack_40,0xffffffff);
  if ((pfVar12[1] - fVar7) * fStack_c0 +
      (*pfVar12 - fStack_4c) * fStack_c4 + (pfVar12[2] - fVar6) * fStack_bc < 0.0) {
    fStack_c4 = fStack_c4 * -1.0;
    fStack_c0 = fStack_c0 * -1.0;
    fStack_bc = fStack_bc * -1.0;
  }
  if (param_9 == 0) {
    FUN_0056e230(0xffffffff);
    cVar11 = FUN_00561f80();
    if (cVar11 == '\0') {
      FUN_0056e230(0xffffffff);
      cVar11 = FUN_00561f60();
      if (cVar11 == '\0') {
        FUN_0056e230(0xffffffff);
        cVar11 = FUN_00561f40();
        if (cVar11 == '\0') {
          iStack_100 = FUN_00407c50(0);
        }
        else {
          iStack_100 = 0x1ab;
        }
      }
      else {
        iStack_100 = 0x1ea;
      }
    }
    else {
      iStack_100 = 0x1b1;
    }
    if ((&DAT_008e4cd0)[iStack_100 * 0x14] != '\x01') {
      iStack_100 = FUN_00407c50(0);
    }
    if (iStack_100 == 0x20b) goto LAB_004629b4;
  }
  else {
    iStack_100 = FUN_006144b0();
    if (iStack_100 == -1) goto LAB_004629b4;
  }
  pfVar12 = *(float **)((&DAT_00a9b0c8)[iStack_100] + 0x14);
  fStack_60 = *pfVar12;
  fStack_5c = pfVar12[1];
  fStack_58 = pfVar12[2];
  iVar18 = *(int *)((&DAT_00a9b0c8)[iStack_100] + 0x14);
  fStack_b8 = *(float *)(iVar18 + 0xc);
  fStack_b4 = *(float *)(iVar18 + 0x10);
  fStack_b0 = *(float *)(iVar18 + 0x14);
  fVar6 = (fStack_b8 - fStack_60) + _FUN_00858ca0;
  fStack_110 = (fStack_b4 - fStack_5c) + 0.2;
  if (param_9 != 0) {
    fStack_110 = fStack_110 + 0.5;
  }
  iVar18 = 0;
  iStack_c8 = 0;
  fStack_104 = fStack_64;
  iVar19 = 0;
  while( true ) {
    if ((iStack_100 == 0x1b1) || (param_9 != 0)) {
      abStack_54[iVar19] = 0;
    }
    else {
      iVar13 = _rand();
      abStack_54[iVar19] = (byte)iVar13 & 1;
    }
    fVar7 = fStack_110;
    if (abStack_54[iVar19] != 0) {
      fVar7 = fVar6;
    }
    if (fStack_104 < fVar7) break;
    fStack_104 = fStack_104 - fVar7;
    iVar18 = iVar18 + 1;
    if ((iVar18 == 5) || (iVar19 = iVar19 + 1, 4 < iVar19)) break;
  }
  iStack_f8 = 0;
  fStack_108 = fStack_104 / (float)(iVar18 + 1);
  iStack_c8 = iVar18;
  if (0 < iVar18) {
    fVar7 = fStack_110 * 0.5 + fStack_108;
    do {
      bVar2 = false;
      if (abStack_54[iStack_f8] == 0) {
        fStack_108 = fStack_110 * 0.5 + fStack_108;
        if (param_9 != 0) {
          uVar14 = _rand();
          bVar2 = (uVar14 & 0xff) < 0x40;
        }
        if (bVar2) {
          fStack_ac = 0.0;
          fStack_8c = -fVar4;
          fStack_a8 = 0.0;
          fStack_a4 = 1.0;
          uStack_84 = 0;
          fStack_88 = fVar5;
        }
        else {
          fStack_a8 = -fVar5;
          fStack_a4 = 0.0;
          fStack_8c = 0.0;
          fStack_88 = 0.0;
          uStack_84 = 0x3f800000;
          fStack_ac = fVar4;
        }
        fStack_9c = fVar5;
        fStack_98 = fVar4;
        fStack_94 = fVar3;
        uVar14 = _rand();
        if ((uVar14 & 1) != 0) {
          if (bVar2) {
            FUN_0059b2c0(0x40490fdb);
          }
          else {
            FUN_0059b390(0x40490fdb);
          }
        }
        uVar14 = _rand();
        if (param_9 == 0) {
          fVar8 = ((float)(uVar14 & 0xff) - 128.0) * 0.003;
        }
        else {
          fVar8 = ((float)(uVar14 & 0xff) - 128.0) * 0.006;
        }
      }
      else {
        fStack_9c = fStack_c4;
        fStack_108 = fVar6 * 0.5 + fStack_108;
        fStack_98 = fStack_c0;
        fStack_94 = fStack_bc;
        fStack_ac = fStack_c0;
        fStack_a4 = 0.0;
        fStack_a8 = -fStack_c4;
        fStack_8c = 0.0;
        fStack_88 = 0.0;
        uStack_84 = 0x3f800000;
        uVar14 = _rand();
        if (param_9 == 0) {
          fVar8 = ((float)(uVar14 & 0xff) - 128.0) * 0.002;
        }
        else {
          fVar8 = ((float)(uVar14 & 0xff) - 128.0) * 0.004;
        }
      }
      FUN_0059b390(fVar8);
      fStack_28 = fStack_108 * fVar5;
      fStack_34 = fStack_28 + param_3;
      FUN_0059af80(fStack_34,param_4 + fStack_108 * fVar4,param_5 + fVar3 * fStack_108);
      fVar8 = fStack_58;
      if (bVar2) {
        fVar8 = fStack_60;
      }
      fStack_74 = (fStack_74 - fVar8) + 0.3;
      fStack_108 = fVar7 + fStack_108;
      pfVar12 = (float *)FUN_0059c810(afStack_40,&fStack_60,&fStack_ac);
      fVar8 = *pfVar12 + fStack_7c;
      fVar9 = pfVar12[1] + fStack_78;
      fVar10 = pfVar12[2] + fStack_74;
      pfVar12 = (float *)FUN_0059c810(auStack_1c,&fStack_b8,&fStack_ac);
      cVar11 = FUN_00461020(fVar8,fVar9,fVar10,*pfVar12 + fStack_7c,pfVar12[1] + fStack_78,
                            pfVar12[2] + fStack_74);
      if (cVar11 != '\0') {
        if ((param_9 == 0) || ((!bVar2 && (uVar14 = _rand(), 0x3f < (uVar14 & 0xff))))) {
          iVar18 = FUN_006e2d50(0x988);
          param_1._0_1_ = 2;
          if (iVar18 == 0) {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15 = (int *)FUN_006b0a90(iStack_100,1,1);
          }
          param_1 = (uint)param_1._1_3_ << 8;
          *(byte *)((int)piVar15 + 0x36) = *(byte *)((int)piVar15 + 0x36) & 7 | 0x20;
          fVar20 = (float10)(**(code **)(*piVar15 + 0xd4))();
          fStack_74 = (float)((fVar20 - (float10)0.6) + (float10)fStack_74);
          FUN_0059bbc0(&fStack_ac);
          thunk_FUN_00401c57();
          (**(code **)(*piVar15 + 0x10))(0);
          if (piVar15[6] != 0) {
            iVar18 = *(int *)(piVar15[6] + 4) + 0x10;
            if (piVar15[5] == 0) {
              FUN_0054ef40(iVar18);
            }
            else {
              FUN_0059ad70(iVar18);
            }
          }
          piVar15[0x13e] = 1;
          FUN_0042f5a0(piVar15);
          bVar2 = false;
          *(undefined1 *)((int)piVar15 + 0x3ba) = 0;
          *(undefined1 *)((int)piVar15 + 0x3bb) = 0;
          *(undefined1 *)((int)piVar15 + 0x3b7) = 0;
          *(undefined1 *)(piVar15 + 0xee) = 0;
          piVar15[0xf2] = 0;
          *(undefined1 *)(piVar15 + 0xf4) = 0;
          *(byte *)(piVar15 + 0x10b) = *(byte *)(piVar15 + 0x10b) | 0x40;
          *(byte *)(piVar15 + 0x10a) = *(byte *)(piVar15 + 0x10a) & 0xe7;
          if (param_9 == 0) {
            cVar11 = FUN_006d8470();
            if ((cVar11 != '\0') && (uVar14 = _rand(), (uVar14 & 1) != 0)) {
              *(byte *)((int)piVar15 + 0x42d) = *(byte *)((int)piVar15 + 0x42d) | 0x80;
            }
          }
          else {
            _rand();
            iVar18 = FUN_00821b40();
            if (iVar18 == 0) {
              FUN_006a27f0(1);
            }
            else {
              (**(code **)(*piVar15 + 0xa8))(1,1,1,1);
              piVar15[0x136] = piVar15[0x136] + 1000000;
              bVar2 = true;
            }
          }
          if (*(float *)(piVar15[5] + 0x28) <= 0.94) {
            (**(code **)*piVar15)(1);
          }
          else {
            FUN_00732b00(piVar15[6],0);
            FUN_00563220(piVar15);
            *(byte *)((int)piVar15 + 0x42a) = *(byte *)((int)piVar15 + 0x42a) | 0x10;
            piVar15[0x134] = DAT_00b7cb84 + 7000;
            if (iStack_c8 < 4) {
              *(undefined1 *)((int)piVar15 + 0x4ae) = 2;
            }
            else {
              *(undefined1 *)((int)piVar15 + 0x4ae) = 1;
            }
            if (abStack_54[iStack_f8] == 0) {
              pfVar12 = (float *)(piVar15[5] + 0x30);
              if (piVar15[5] == 0) {
                pfVar12 = (float *)(piVar15 + 1);
              }
              pfVar16 = (float *)FUN_0056e010(auStack_10,0xffffffff);
              pfVar1 = (float *)piVar15[5];
              if (0.0 <= (*pfVar12 - *pfVar16) * *pfVar1 +
                         (pfVar12[2] - pfVar16[2]) * pfVar1[2] +
                         (pfVar12[1] - pfVar16[1]) * pfVar1[1]) {
                *(undefined1 *)((int)piVar15 + 0x4ad) = 1;
              }
              else {
                *(undefined1 *)((int)piVar15 + 0x4ad) = 0;
              }
            }
            else {
              *(undefined1 *)((int)piVar15 + 0x4ad) = 2;
              iVar18 = FUN_006c26f0(2);
              if (piVar15[iVar18 + 0x192] != 0) {
                (**(code **)(*piVar15 + 0x6c))(0,iVar18,2,0x3f800000,1);
              }
              if ((1 < *(byte *)((int)piVar15 + 0x4ae)) &&
                 (iVar18 = FUN_006c26f0(3), piVar15[iVar18 + 0x192] != 0)) {
                (**(code **)(*piVar15 + 0x6c))(0,iVar18,3,0x3f800000,1);
              }
            }
            if (bVar2) {
              FUN_0053a050(piVar15,0,0x40333333,1,60000,2);
              if (piVar15[0x124] != 0) {
                *(undefined1 *)(piVar15[0x124] + 0x21) = 0x5c;
              }
            }
          }
        }
        else {
          iVar18 = FUN_005a1ee0(0x17c);
          param_1._0_1_ = 1;
          if (iVar18 == 0) {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15 = (int *)FUN_005a1d70(DAT_008cd580,1);
          }
          param_1 = (uint)param_1._1_3_ << 8;
          FUN_0059bbc0(&fStack_ac);
          if (piVar15[5] == 0) {
            piVar15[2] = (int)fStack_7c;
            piVar15[1] = iStack_80;
            piVar15[3] = (int)fStack_78;
          }
          else {
            *(int *)(piVar15[5] + 0x30) = iStack_80;
            *(float *)(piVar15[5] + 0x34) = fStack_7c;
            *(float *)(piVar15[5] + 0x38) = fStack_78;
          }
          (**(code **)(*piVar15 + 0x10))(0);
          DAT_00bb4a70 = DAT_00bb4a70 + 1;
          *(undefined1 *)(piVar15 + 0x4f) = 3;
          piVar15[0x54] = DAT_00b7cb84 + 600000;
          FUN_00563220(piVar15);
          FUN_0053a050(piVar15,0,0x40333333,1,60000,2);
          if (piVar15[0x59] != 0) {
            *(undefined1 *)(piVar15[0x59] + 0x21) = 0x5c;
          }
        }
      }
      iStack_f8 = iStack_f8 + 1;
    } while (iStack_f8 < iStack_c8);
  }
  if (param_9 == 0) {
    uVar14 = (uint)DAT_008cd57c;
    pfVar12 = *(float **)((&DAT_00a9b0c8)[uVar14] + 0x14);
    fStack_60 = *pfVar12;
    fStack_5c = pfVar12[1];
    fStack_58 = pfVar12[2];
    iVar18 = *(int *)((&DAT_00a9b0c8)[uVar14] + 0x14);
    fStack_b8 = *(float *)(iVar18 + 0xc);
    fStack_b4 = *(float *)(iVar18 + 0x10);
    fStack_b0 = *(float *)(iVar18 + 0x14);
    fVar6 = (fStack_b8 - fStack_60) + 0.5;
    iStack_100 = FUN_00821b40();
    if (8 < iStack_100) {
      iStack_100 = 8;
    }
    fVar7 = fStack_64 - (float)iStack_100 * fVar6;
    FUN_005a1980(fStack_4c,fStack_48,fStack_44,fStack_64 * 0.5);
    iStack_f8 = 0;
    if (0 < iStack_100) {
      do {
        fVar8 = (float)iStack_f8;
        iStack_f8 = iStack_f8 + 1;
        fVar8 = (float)iStack_f8 * (fVar7 / (float)(iStack_100 + 1)) + (fVar8 + 0.5) * fVar6;
        FUN_0059ae70();
        FUN_0059af40(0,0,0);
        fStack_98 = -fVar5;
        fStack_94 = 0.0;
        fStack_8c = 0.0;
        fStack_88 = 0.0;
        uStack_84 = 0x3f800000;
        fStack_ac = fVar5;
        fStack_a8 = fVar4;
        fStack_a4 = fVar3;
        fStack_9c = fVar4;
        uVar17 = _rand();
        FUN_0059b390(((float)(uVar17 & 0xff) - 128.0) * 0.003);
        fStack_4c = fStack_c4 * 5.0;
        fStack_34 = fVar8 * fVar5;
        fStack_28 = fStack_34 + param_3;
        afStack_40[0] = fStack_28 + fStack_4c;
        FUN_0059af80(afStack_40[0],param_4 + fVar8 * fVar4 + fStack_c0 * 5.0,
                     param_5 + fVar3 * fVar8 + fStack_bc * 5.0);
        uVar17 = _rand();
        fStack_7c = (float)(uVar17 & 0xf) * 0.05 + fStack_7c;
        uVar17 = _rand();
        fStack_78 = (float)(uVar17 & 0xf) * 0.05 + fStack_78;
        fVar20 = (float10)FUN_005696c0(fStack_7c,fStack_78,fStack_74 + _FUN_00858ca0,&cStack_c9,0);
        fStack_74 = (float)fVar20;
        if (cStack_c9 != '\0') {
          fStack_74 = fStack_74 - fStack_58;
          pfVar12 = (float *)FUN_0059c810(auStack_10,&fStack_60,&fStack_ac);
          fVar8 = *pfVar12 + fStack_7c;
          fVar9 = pfVar12[1] + fStack_78;
          fVar10 = pfVar12[2] + fStack_74;
          pfVar12 = (float *)FUN_0059c810(auStack_1c,&fStack_b8,&fStack_ac);
          cVar11 = FUN_00461020(fVar8,fVar9,fVar10,*pfVar12 + fStack_7c,pfVar12[1] + fStack_78,
                                pfVar12[2] + fStack_74);
          if (cVar11 != '\0') {
            iVar18 = FUN_005a1ee0(0x17c);
            param_1._0_1_ = 3;
            if (iVar18 == 0) {
              iVar18 = 0;
            }
            else {
              iVar18 = FUN_005a1d70(uVar14,1);
            }
            param_1 = (uint)param_1._1_3_ << 8;
            FUN_0059bbc0(&fStack_ac);
            if (*(int *)(iVar18 + 0x14) == 0) {
              *(float *)(iVar18 + 8) = fStack_78;
              *(float *)(iVar18 + 4) = fStack_7c;
              *(float *)(iVar18 + 0xc) = fStack_74;
            }
            else {
              *(float *)(*(int *)(iVar18 + 0x14) + 0x30) = fStack_7c;
              *(float *)(*(int *)(iVar18 + 0x14) + 0x34) = fStack_78;
              *(float *)(*(int *)(iVar18 + 0x14) + 0x38) = fStack_74;
            }
            DAT_00bb4a70 = DAT_00bb4a70 + 1;
            *(undefined1 *)(iVar18 + 0x13c) = 3;
            *(int *)(iVar18 + 0x150) = DAT_00b7cb84 + 600000;
            FUN_00563220(iVar18);
          }
        }
      } while (iStack_f8 < iStack_100);
    }
  }
LAB_004629b4:
  param_1 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_4;
  return;
}

