/*
 * Decompiled function
 * Entry address: 0x6f7900
 * Signature: undefined FUN_006f7900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_006f7550 @ 0x6f7550 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_006f5ba0 @ 0x6f5ba0 | (global)
 * CALLEE: FUN_006f5e20 @ 0x6f5e20 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_00409c70 @ 0x409c70 | (global)
 * CALLEE: FUN_0072d9f0 @ 0x72d9f0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: short * | short
 */

void FUN_006f7900(void)

{
  int *piVar1;
  short *psVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  float *pfVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  float fStack_3c;
  float fStack_38;
  int *piStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if (DAT_00b7cb84 / 3000 != DAT_00b7cb78 / 3000) {
    DAT_00c38068 = '\0';
    pfVar11 = (float *)&DAT_008d48f8;
    do {
      pfVar7 = (float *)FUN_0056e010(&fStack_24,0xffffffff);
      if (SQRT((pfVar11[1] - pfVar7[1]) * (pfVar11[1] - pfVar7[1]) +
               (*pfVar11 - *pfVar7) * (*pfVar11 - *pfVar7)) < 60.0) {
        DAT_00c38068 = '\x01';
      }
      pfVar11 = pfVar11 + 3;
    } while ((int)pfVar11 < 0x8d4940);
  }
  if (DAT_00c38068 == '\0') {
    uVar9 = 0x3b6;
    fStack_38 = 70.0;
  }
  else {
    uVar9 = 1;
    fStack_38 = 100.0;
  }
  if (DAT_00b7cb84 / uVar9 == DAT_00b7cb78 / uVar9) {
    return;
  }
  iVar10 = DAT_00b74494[2];
  bVar6 = false;
  piStack_34 = DAT_00b74494;
  if (iVar10 != 0) {
    fStack_3c = (float)(iVar10 * 0xa18);
    do {
      fStack_3c = (float)((int)fStack_3c + -0xa18);
      iVar10 = iVar10 + -1;
      if ((((-1 < *(char *)(piStack_34[1] + iVar10)) &&
           (puVar12 = (undefined4 *)(*piStack_34 + (int)fStack_3c), puVar12 != (undefined4 *)0x0))
          && (puVar12[0x165] == 6)) &&
         (((*(byte *)(puVar12 + 0x16e) & 8) != 0 && ((*(byte *)(puVar12 + 0x16e) & 0x20) == 0)))) {
        bVar6 = true;
        bVar3 = true;
        puVar14 = puVar12;
        do {
          pfVar11 = (float *)(puVar14[5] + 0x30);
          if (puVar14[5] == 0) {
            pfVar11 = (float *)(puVar14 + 1);
          }
          if (DAT_00b6f03c == 0) {
            pfVar7 = (float *)&DAT_00b6f02c;
          }
          else {
            pfVar7 = (float *)(DAT_00b6f03c + 0x30);
          }
          fStack_24 = *pfVar7 - *pfVar11;
          fStack_20 = pfVar7[1] - pfVar11[1];
          puVar8 = (undefined4 *)FUN_0056e0d0(0xffffffff,0);
          if ((puVar14 == puVar8) || (SQRT(fStack_20 * fStack_20 + fStack_24 * fStack_24) < 220.0))
          {
            bVar3 = false;
          }
          puVar14 = (undefined4 *)puVar14[0x175];
        } while (puVar14 != (undefined4 *)0x0);
        if (bVar3) {
          do {
            puVar14 = (undefined4 *)puVar12[0x175];
            FUN_00563280(puVar12);
            (**(code **)*puVar12)(1);
            puVar12 = puVar14;
          } while (puVar14 != (undefined4 *)0x0);
        }
      }
    } while (iVar10 != 0);
  }
  if (DAT_00c38010 != '\0') {
    return;
  }
  if (DAT_00c3800c != 0) {
    if (DAT_00c3800c != 1) {
      return;
    }
    piVar13 = (int *)(&DAT_008d44f8 + DAT_00c38000 * 0x40);
    iVar10 = *piVar13;
    bVar6 = true;
    uVar9 = DAT_00c38000;
    if (iVar10 != 0) {
      do {
        if ((&DAT_008e4cd0)[iVar10 * 0x14] != '\x01') {
          FUN_004087e0(iVar10,8);
          bVar6 = false;
          uVar9 = DAT_00c38000;
        }
        iVar10 = piVar13[1];
        piVar13 = piVar13 + 1;
      } while (iVar10 != 0);
      if (!bVar6) {
        return;
      }
    }
    if (DAT_00b6f03c == 0) {
      pfVar11 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar11 = (float *)(DAT_00b6f03c + 0x30);
    }
    fStack_24 = *pfVar11;
    fStack_20 = pfVar11[1];
    fStack_1c = pfVar11[2];
    psVar2 = (short *)((&DAT_00c38024)[DAT_00c37ffc] + (int)DAT_00c38008 * 10);
    piStack_34 = (int *)(int)psVar2[1];
    fStack_30 = (float)(int)*psVar2 * 0.125 - fStack_24;
    fVar4 = (float)(int)piStack_34 * 0.125 - fStack_20;
    if (60.0 < SQRT(fStack_30 * fStack_30 + fVar4 * fVar4)) {
      fStack_24 = 0.0;
      fStack_20 = 0.0;
      fStack_1c = 0.0;
      FUN_006f7550(0,0,0,DAT_00c38004,uVar9,&fStack_38,0,DAT_00c38008,DAT_00c37ffc,0);
      if (DAT_00c37ffc == 0) {
        iVar10 = _rand();
        psVar2 = (short *)((&DAT_00c38024)[DAT_00c37ffc] + (int)DAT_00c38008 * 10);
        piStack_34 = (int *)(int)psVar2[1];
        iVar10 = iVar10 % 0x1e + 0xf;
        fStack_24 = (float)(int)*psVar2 * 0.125 - 2222.0;
        fVar4 = (float)(int)piStack_34 * 0.125 - -1750.0;
        if (SQRT(fStack_24 * fStack_24 + fVar4 * fVar4) < 300.0) {
          iVar10 = iVar10 / 2;
        }
      }
      else {
        iVar10 = _rand();
        iVar10 = iVar10 % 7 + 7;
      }
      fVar4 = fStack_38;
      FUN_006f5ba0(&piStack_34);
      if ((float)iVar10 < (float)piStack_34) {
        piStack_34 = (int *)(float)iVar10;
      }
      FUN_006f5e20(fVar4,piStack_34);
      *(char *)((int)fVar4 + 0x3d0) = (char)iVar10;
      uVar9 = DAT_00c38000;
    }
    piVar13 = (int *)(&DAT_008d44f8 + uVar9 * 0x40);
    iVar10 = *piVar13;
    while (iVar10 != 0) {
      FUN_00409c10(iVar10);
      FUN_00409c70(*piVar13);
      piVar1 = piVar13 + 1;
      piVar13 = piVar13 + 1;
      iVar10 = *piVar1;
    }
    DAT_00c3800c = 0;
    return;
  }
  if (bVar6) {
    return;
  }
  if (DAT_00b6f03c == 0) {
    pfVar11 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar11 = (float *)(DAT_00b6f03c + 0x30);
  }
  fStack_30 = *pfVar11;
  fStack_2c = pfVar11[1];
  fStack_28 = pfVar11[2];
  DAT_00c37ffc = 0;
  iVar10 = _rand();
  DAT_00c38008 = (int *)(iVar10 % DAT_00c38014);
  psVar2 = (short *)(DAT_00c38024 + (int)DAT_00c38008 * 10);
  piStack_34 = (int *)(int)psVar2[2];
  fStack_24 = (float)(int)*psVar2 * 0.125;
  fStack_20 = (float)(int)psVar2[1] * 0.125;
  fStack_1c = (float)(int)piStack_34 * 0.125;
  fStack_3c = SQRT((fStack_20 - fStack_2c) * (fStack_20 - fStack_2c) +
                   (fStack_24 - fStack_30) * (fStack_24 - fStack_30));
  if (fStack_38 <= fStack_3c) {
LAB_006f7fcd:
    if ((DAT_00c3800c == 0) && (DAT_00c81314 == 2)) {
      DAT_00c37ffc = 1;
      iVar10 = _rand();
      DAT_00c38008 = (int *)(iVar10 % DAT_00c38018);
      piStack_34 = (int *)(int)*(short *)(DAT_00c38028 + (int)DAT_00c38008 * 10 + 2);
      fStack_24 = (float)(int)*(short *)(DAT_00c38028 + (int)DAT_00c38008 * 10) * 0.125 - fStack_30;
      fVar4 = (float)(int)piStack_34 * 0.125 - fStack_2c;
      fStack_3c = SQRT(fVar4 * fVar4 + fStack_24 * fStack_24);
      if (fStack_3c < fStack_38) {
        uVar9 = _rand();
        DAT_00c38004 = (byte)uVar9 & 1;
        if (fStack_3c < 170.0) {
          do {
            if ((uVar9 & 1) == 0) {
              DAT_00c38008 = (int *)(((int)DAT_00c38008 + 1) % (&DAT_00c38014)[DAT_00c37ffc]);
            }
            else {
              DAT_00c38008 = (int *)((int)DAT_00c38008 + -1);
              if ((int)DAT_00c38008 < 0) {
                DAT_00c38008 = (int *)((int)DAT_00c38008 + (&DAT_00c38014)[DAT_00c37ffc]);
              }
            }
            piStack_34 = (int *)(int)*(short *)((&DAT_00c38024)[DAT_00c37ffc] +
                                                (int)DAT_00c38008 * 10 + 2);
            fStack_24 = (float)(int)*(short *)((&DAT_00c38024)[DAT_00c37ffc] +
                                              (int)DAT_00c38008 * 10) * 0.125 - fStack_30;
            fVar4 = (float)(int)piStack_34 * 0.125 - fStack_2c;
            fStack_3c = SQRT(fVar4 * fVar4 + fStack_24 * fStack_24);
          } while (fStack_3c < 170.0);
        }
        if (fStack_3c < 220.0) {
          DAT_00c3800c = 1;
          uVar9 = _rand();
          uVar9 = uVar9 & 0x80000001;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
          }
          DAT_00c38000 = uVar9 + 8;
        }
      }
    }
  }
  else {
    iVar10 = FUN_0056e010(auStack_18,0xffffffff);
    if (fStack_1c + 6.0 <= *(float *)(iVar10 + 8)) {
      puVar12 = (undefined4 *)FUN_0056e010(auStack_c,0xffffffff);
      uVar9 = FUN_0072d9f0(*puVar12,puVar12[1],puVar12[2]);
      if (((uVar9 & 0x880) == 0) &&
         (uVar9 = FUN_0072d9f0(fStack_24,fStack_20,fStack_1c), (uVar9 & 0x800) != 0))
      goto LAB_006f7fcd;
    }
    uVar9 = _rand();
    DAT_00c38004 = (byte)uVar9 & 1;
    if (fStack_3c < 170.0) {
      do {
        piStack_34 = DAT_00c38008;
        if ((uVar9 & 1) == 0) {
          DAT_00c38008 = (int *)(((int)piStack_34 + 1) % (&DAT_00c38014)[DAT_00c37ffc]);
        }
        else {
          DAT_00c38008 = (int *)((int)piStack_34 + -1);
          if ((int)DAT_00c38008 < 0) {
            DAT_00c38008 = (int *)((int)DAT_00c38008 + (&DAT_00c38014)[DAT_00c37ffc]);
          }
        }
        fVar4 = (float)(int)*(short *)((&DAT_00c38024)[DAT_00c37ffc] + (int)DAT_00c38008 * 10) *
                0.125 - fStack_30;
        fVar5 = (float)(int)*(short *)((&DAT_00c38024)[DAT_00c37ffc] + (int)DAT_00c38008 * 10 + 2) *
                0.125 - fStack_2c;
        fStack_3c = SQRT(fVar5 * fVar5 + fVar4 * fVar4);
      } while (fStack_3c < 170.0);
    }
    DAT_00c38000 = DAT_00c38064 + 1 & 0x80000007;
    DAT_00c3800c = 1;
    if ((int)DAT_00c38000 < 0) {
      DAT_00c38000 = (DAT_00c38000 - 1 | 0xfffffff8) + 1;
    }
    DAT_00c38064 = DAT_00c38000;
    if (220.0 < fStack_3c) {
      DAT_00c38008 = piStack_34;
      return;
    }
  }
  return;
}

