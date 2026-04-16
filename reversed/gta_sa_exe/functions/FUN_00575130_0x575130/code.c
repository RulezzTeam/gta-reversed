/*
 * Decompiled function
 * Entry address: 0x575130
 * Signature: undefined FUN_00575130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00585960 @ 0x585960 | (global)
 * CALLEE: FUN_00580750 @ 0x580750 | (global)
 * CALLEE: FUN_0056e320 @ 0x56e320 | (global)
 * CALLEE: FUN_00583530 @ 0x583530 | (global)
 * CALLEE: thunk_FUN_005832f5 @ 0x5832f0 | (global)
 * CALLEE: FUN_00583480 @ 0x583480 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_00574010 @ 0x574010 | (global)
 * CALLEE: FUN_00586520 @ 0x586520 | (global)
 * CALLEE: FUN_00728350 @ 0x728350 | (global)
 * CALLEE: FUN_00586650 @ 0x586650 | (global)
 * CALLEE: FUN_00588050 @ 0x588050 | (global)
 * CALLEE: FUN_00571d90 @ 0x571d90 | (global)
 * CALLEE: FUN_00572130 @ 0x572130 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_00573ee0 @ 0x573ee0 | (global)
 * CALLEE: FUN_007194f0 @ 0x7194f0 | (global)
 * CALLEE: FUN_00719570 @ 0x719570 | (global)
 * CALLEE: FUN_005828a0 @ 0x5828a0 | (global)
 * CALLEE: FUN_00582630 @ 0x582630 | (global)
 * CALLEE: FUN_0057e240 @ 0x57e240 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float[2] | float[2
 * TYPE: char | char
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00575130(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int in_ECX;
  int iVar19;
  int iVar20;
  float fStack_48;
  float fStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_2c;
  float afStack_28 [2];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea));
  if ((DAT_00b7325c != 0) || (FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), DAT_00b7329c != 0)) {
    *(undefined1 *)(in_ECX + 0x78) = 0;
    *(undefined1 *)(in_ECX + 0xb8) = 0;
  }
  *(undefined1 *)(in_ECX + 0x59) = 1;
  FUN_00585960();
  if (*(char *)(in_ECX + 0x78) == '\0') {
    if (-1 < *(char *)(in_ECX + 0x30)) {
      FUN_00580750(*(char *)(in_ECX + 0x30));
      *(undefined1 *)(in_ECX + 0x30) = 0x9d;
    }
    *(undefined4 *)(in_ECX + 0x68) = 0x43a00000;
    *(undefined4 *)(in_ECX + 0x6c) = 0x434e0000;
    *(undefined4 *)(in_ECX + 100) = 0x430c0000;
    pfVar11 = (float *)FUN_0056e320(0);
    fStack_20 = *pfVar11;
    fStack_1c = pfVar11[1];
    fStack_8 = pfVar11[2];
    fStack_10 = fStack_20;
    fStack_c = fStack_1c;
    FUN_00583530(afStack_28,&fStack_20);
    thunk_FUN_005832f5(afStack_28);
    FUN_00583480(&fStack_18,afStack_28);
    fVar1 = *(float *)(in_ECX + 0x68) + 140.0;
    fVar2 = fStack_18;
    if ((fVar1 < fStack_18) ||
       (fVar1 = *(float *)(in_ECX + 0x6c) + 140.0, fVar2 = fStack_14, fVar1 < fStack_14)) {
      *(float *)(in_ECX + 100) = *(float *)(in_ECX + 100) - (fVar2 - fVar1);
    }
    else {
      fVar1 = *(float *)(in_ECX + 0x68) - 140.0;
      if (fVar1 <= fStack_18) {
        fVar1 = *(float *)(in_ECX + 0x6c) - 140.0;
        if (fStack_14 < fVar1) {
          *(float *)(in_ECX + 100) = *(float *)(in_ECX + 100) - (fVar1 - fStack_14);
        }
      }
      else {
        *(float *)(in_ECX + 100) = *(float *)(in_ECX + 100) - (fVar1 - fStack_18);
      }
    }
    if (*(float *)(in_ECX + 100) < 70.0) {
      *(undefined4 *)(in_ECX + 100) = 0x428c0000;
    }
  }
  iVar19 = DAT_00c17048;
  fVar1 = *(float *)(in_ECX + 100) * 0.16666667;
  fVar2 = *(float *)(in_ECX + 100) * 0.2;
  iVar12 = FUN_00821b40();
  iVar13 = FUN_00821b40();
  iVar20 = DAT_00c17044;
  iVar14 = FUN_00821b40();
  iVar15 = FUN_00821b40();
  fStack_48 = *(float *)(in_ECX + 0x68) - *(float *)(in_ECX + 100);
  if (iVar20 != 0x280) {
    fStack_48 = (float)DAT_00c17044 * fStack_48 * 0.0015625;
  }
  fStack_44 = *(float *)(in_ECX + 0x6c) - *(float *)(in_ECX + 100);
  if (iVar19 != 0x1c0) {
    fStack_44 = (float)DAT_00c17048 * fStack_44 * 0.002232143;
  }
  if (*(char *)(in_ECX + 0x78) == '\0') {
    _DAT_00ba8274 = DAT_00b7cb7c;
    DAT_00ba8270 = '\0';
  }
  else {
    if ((*(char *)(in_ECX + 0x5a) != '\0') && (*(char *)(in_ECX + 0x5b) == '\0')) {
      _DAT_00ba8274 = DAT_00b7cb7c;
      DAT_00ba8270 = '\0';
    }
    if (400 < (uint)(DAT_00b7cb7c - _DAT_00ba8274)) {
      DAT_00ba8270 = '\x01';
    }
  }
  if (*(char *)(in_ECX + 0x78) == '\0') {
    fStack_c = *(float *)(in_ECX + 0x6c) + 145.0;
    if (iVar19 != 0x1c0) {
      fStack_c = fStack_c * (float)DAT_00c17048 * 0.002232143;
    }
    fStack_8 = *(float *)(in_ECX + 0x68) + 145.0;
    if (iVar20 != 0x280) {
      fStack_8 = fStack_8 * (float)DAT_00c17044 * 0.0015625;
    }
    fStack_4 = *(float *)(in_ECX + 0x6c) - 145.0;
    if (iVar19 != 0x1c0) {
      fStack_4 = fStack_4 * (float)DAT_00c17048 * 0.002232143;
    }
    fStack_10 = *(float *)(in_ECX + 0x68) - 145.0;
    if (iVar20 != 0x280) {
      fStack_10 = fStack_10 * (float)DAT_00c17044 * 0.0015625;
    }
    uVar16 = FUN_007170c0(100,100,100,0xff);
    thunk_FUN_00409737(&fStack_10,uVar16);
    fStack_c = *(float *)(in_ECX + 0x6c) + 141.0;
    if (DAT_00c17048 != 0x1c0) {
      fStack_c = fStack_c * (float)DAT_00c17048 * 0.002232143;
    }
    fStack_8 = *(float *)(in_ECX + 0x68) + 141.0;
    if (DAT_00c17044 != 0x280) {
      fStack_8 = fStack_8 * (float)DAT_00c17044 * 0.0015625;
    }
    fStack_4 = *(float *)(in_ECX + 0x6c) - 141.0;
    if (DAT_00c17048 != 0x1c0) {
      fStack_4 = fStack_4 * (float)DAT_00c17048 * 0.002232143;
    }
    fStack_10 = *(float *)(in_ECX + 0x68) - 141.0;
    if (DAT_00c17044 != 0x280) {
      fStack_10 = fStack_10 * (float)DAT_00c17044 * 0.0015625;
    }
    uVar16 = FUN_007170c0(0,0,0,0xff);
    thunk_FUN_00409737(&fStack_10,uVar16);
    fStack_c = *(float *)(in_ECX + 0x6c) + 140.0;
    if (DAT_00c17048 != 0x1c0) {
      fStack_c = fStack_c * (float)DAT_00c17048 * 0.002232143;
    }
    fStack_8 = *(float *)(in_ECX + 0x68) + 140.0;
    if (DAT_00c17044 != 0x280) {
      fStack_8 = fStack_8 * (float)DAT_00c17044 * 0.0015625;
    }
    fStack_4 = *(float *)(in_ECX + 0x6c) - 140.0;
    if (DAT_00c17048 != 0x1c0) {
      fStack_4 = fStack_4 * (float)DAT_00c17048 * 0.002232143;
    }
    fStack_10 = *(float *)(in_ECX + 0x68) - 140.0;
    if (DAT_00c17044 != 0x280) {
      fStack_10 = fStack_10 * (float)DAT_00c17044 * 0.0015625;
    }
    uVar16 = FUN_007170c0(0x6f,0x89,0xaa,0xff);
    thunk_FUN_00409737(&fStack_10,uVar16);
    fStack_c = *(float *)(in_ECX + 100) + *(float *)(in_ECX + 0x6c);
    if (DAT_00c17048 != 0x1c0) {
      fStack_c = fStack_c * (float)DAT_00c17048 * 0.002232143;
    }
    fStack_8 = *(float *)(in_ECX + 0x68) + *(float *)(in_ECX + 100);
    if (DAT_00c17044 != 0x280) {
      fStack_8 = fStack_8 * (float)DAT_00c17044 * 0.0015625;
    }
    fStack_4 = *(float *)(in_ECX + 0x6c) - *(float *)(in_ECX + 100);
    if (DAT_00c17048 != 0x1c0) {
      fStack_4 = fStack_4 * (float)DAT_00c17048 * 0.002232143;
    }
    fStack_10 = *(float *)(in_ECX + 0x68) - *(float *)(in_ECX + 100);
    if (DAT_00c17044 != 0x280) {
      fStack_10 = fStack_10 * (float)DAT_00c17044 * 0.0015625;
    }
    uVar16 = FUN_007170c0(0xff,0xff,0xff,0xff);
    FUN_00728350(&fStack_10,uVar16);
  }
  else {
    if (*(char *)(in_ECX + 0x5b) != '\0') {
      *(undefined1 *)(in_ECX + 0x5a) = 0;
    }
    fStack_8 = (float)DAT_00c17044;
    fStack_c = (float)DAT_00c17048;
    fStack_4 = 0.0;
    fStack_10 = 0.0;
    if (DAT_00ba8270 == '\0') {
      uVar16 = FUN_007170c0(0,0,0,0xff);
      thunk_FUN_00409737(&fStack_10,uVar16);
      FUN_00574010("FEM_PWT");
      *(undefined1 *)(in_ECX + 0x5b) = 1;
    }
    else {
      uVar16 = FUN_007170c0(0x6f,0x89,0xaa,0xff);
      thunk_FUN_00409737(&fStack_10,uVar16);
      fStack_18 = (float)iVar14;
      iStack_3c = 0;
      iVar20 = DAT_00c17048;
      iVar19 = DAT_00c17044;
      do {
        afStack_28[0] = (float)iStack_3c;
        iStack_40 = 0;
        do {
          fVar3 = fVar1;
          if (iVar19 != 0x280) {
            fVar3 = (float)DAT_00c17044 * fVar1 * 0.0015625;
          }
          if (fStack_18 - fVar3 < afStack_28[0] * fVar3 + fStack_48) {
            fVar3 = fVar1;
            if (iVar20 != 0x1c0) {
              fVar3 = (float)DAT_00c17048 * fVar1 * 0.002232143;
            }
            if ((float)iVar12 - fVar3 < (float)iStack_40 * fVar3 + fStack_44) {
              fVar3 = fVar1;
              if (iVar19 != 0x280) {
                fVar3 = (float)DAT_00c17044 * fVar1 * 0.0015625;
              }
              fStack_20 = (float)(iStack_3c + 1);
              if ((float)(iStack_3c + 1) * fVar3 + fStack_48 < (float)iVar15 + fVar3) {
                fVar3 = fVar1;
                if (iVar20 != 0x1c0) {
                  fVar3 = (float)DAT_00c17048 * fVar1 * 0.002232143;
                }
                if ((float)(iStack_40 + 1) * fVar3 + fStack_44 < (float)iVar13 + fVar3) {
                  fVar3 = fVar1;
                  if (iVar20 != 0x1c0) {
                    fVar3 = (float)DAT_00c17048 * fVar1 * 0.002232143;
                  }
                  fVar4 = fVar1;
                  if (iVar19 != 0x280) {
                    fVar4 = (float)DAT_00c17044 * fVar1 * 0.0015625;
                  }
                  fVar5 = fVar1;
                  if (iVar20 != 0x1c0) {
                    fVar5 = (float)DAT_00c17048 * fVar1 * 0.002232143;
                  }
                  fVar6 = fVar1;
                  if (iVar19 != 0x280) {
                    fVar6 = (float)DAT_00c17044 * fVar1 * 0.0015625;
                  }
                  fStack_10 = fVar6 * afStack_28[0] + fStack_48;
                  fStack_4 = fVar5 * (float)iStack_40 + fStack_44;
                  fStack_8 = fVar4 * fStack_20 + fStack_48;
                  fStack_c = fVar3 * (float)(iStack_40 + 1) + fStack_44;
                  FUN_00586520(iStack_3c,iStack_40,fStack_10,fStack_c,fStack_8,fStack_4);
                  iVar20 = DAT_00c17048;
                  iVar19 = DAT_00c17044;
                }
              }
            }
          }
          iStack_40 = iStack_40 + 1;
        } while (iStack_40 < 0xc);
        iStack_3c = iStack_3c + 1;
      } while (iStack_3c < 0xc);
    }
  }
  if ((DAT_00ba8270 == '\0') && (*(char *)(in_ECX + 0x78) != '\0')) {
LAB_00575b54:
    uVar16 = FUN_00571d90(*(undefined4 *)(in_ECX + 0x70),*(undefined4 *)(in_ECX + 0x74));
    bVar8 = FUN_00821b40();
    bVar9 = FUN_00821b40();
    fStack_8 = (float)DAT_00c17044;
    fStack_c = (float)iVar12;
    fStack_10 = 0.0;
    fStack_4 = 0.0;
    uVar17 = FUN_007170c0(100,100,100,0xff);
    thunk_FUN_00409737(&fStack_10,uVar17);
    fStack_8 = (float)DAT_00c17044;
    fStack_10 = 0.0;
    fStack_c = (float)DAT_00c17048;
    fStack_4 = (float)iVar13;
    uVar17 = FUN_007170c0(100,100,100,0xff);
    thunk_FUN_00409737(&fStack_10,uVar17);
    fStack_8 = (float)iVar14;
    fStack_c = (float)DAT_00c17048;
    fStack_10 = 0.0;
    fStack_4 = 0.0;
    uVar17 = FUN_007170c0(100,100,100,0xff);
    thunk_FUN_00409737(&fStack_10,uVar17);
    fStack_8 = (float)DAT_00c17044;
    fStack_4 = 0.0;
    fStack_c = (float)DAT_00c17048;
    fStack_10 = (float)iVar15;
    uVar17 = FUN_007170c0(100,100,100,0xff);
    thunk_FUN_00409737(&fStack_10,uVar17);
    fStack_10 = 0.0;
    fStack_8 = (float)DAT_00c17044;
    fStack_18 = (float)(iVar12 - (uint)bVar9);
    fStack_c = (float)(int)fStack_18;
    fStack_4 = 0.0;
    uVar17 = FUN_007170c0(0,0,0,0xff);
    thunk_FUN_00409737(&fStack_10,uVar17);
    fStack_18 = (float)((uint)bVar9 + iVar13);
    fStack_4 = (float)(int)fStack_18;
    fStack_8 = (float)DAT_00c17044;
    fStack_c = (float)DAT_00c17048;
    fStack_10 = 0.0;
    uVar17 = FUN_007170c0(0,0,0,0xff);
    thunk_FUN_00409737(&fStack_10,uVar17);
    fStack_18 = (float)(iVar14 - (uint)bVar8);
    fStack_8 = (float)(int)fStack_18;
    fStack_c = (float)DAT_00c17048;
    fStack_10 = 0.0;
    fStack_4 = 0.0;
    uVar17 = FUN_007170c0(0,0,0,0xff);
    thunk_FUN_00409737(&fStack_10,uVar17);
    fStack_18 = (float)((uint)bVar8 + iVar15);
    fStack_10 = (float)(int)fStack_18;
    fStack_4 = 0.0;
    fStack_8 = (float)DAT_00c17044;
    fStack_c = (float)DAT_00c17048;
    uVar17 = FUN_007170c0(0,0,0,0xff);
    thunk_FUN_00409737(&fStack_10,uVar17);
    if (DAT_00ba8270 == '\0') goto LAB_005762ac;
    if ((0x4f < DAT_00ba372c) ||
       ((cVar10 = FUN_00572130(*(undefined4 *)(in_ECX + 0x70),*(undefined4 *)(in_ECX + 0x74)),
        cVar7 = DAT_00b73418, cVar10 != '\0' &&
        (FUN_0053fb70(*(undefined1 *)(in_ECX + 0xea)), cVar7 == '\0')))) {
      FUN_00719490(3);
      FUN_007194d0(0x44200000);
      puVar18 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
      FUN_00719510(*puVar18);
      if (DAT_00c17048 == 0x1c0) {
        fStack_20 = 0.8;
      }
      else {
        fStack_20 = (float)DAT_00c17048 * 0.0017857143;
      }
      if (DAT_00c17044 == 0x280) {
        afStack_28[0] = 0.8;
      }
      else {
        afStack_28[0] = (float)DAT_00c17044 * 0.00125;
      }
      FUN_00719380(afStack_28[0],fStack_20);
      puVar18 = (undefined4 *)FUN_007170c0(0xe1,0xe1,0xe1,0xff);
      FUN_00719430(*puVar18);
      FUN_00719590(2);
      FUN_00719610(2);
      if (DAT_00c17048 == 0x1c0) {
        fVar1 = 30.0;
      }
      else {
        fVar1 = (float)DAT_00c17048 * 0.06696428;
      }
      if (DAT_00c17044 == 0x280) {
        fVar2 = 30.0;
      }
      else {
        fVar2 = (float)DAT_00c17044 * 0.046875;
      }
      FUN_0071a700((float)iVar15 - fVar2,(float)iVar13 - fVar1,uVar16);
    }
    iVar20 = DAT_00c17048;
    if (*(char *)(in_ECX + 0x4a) != '\0') {
      iVar12 = (int)(DAT_00ba86b8 - 1) / 2;
      iStack_2c = FUN_00821b40();
      iVar19 = iVar12 + 3;
      if (0 < iVar19) {
        do {
          iStack_2c = FUN_00821b40();
          iVar19 = iVar19 + -1;
        } while (iVar19 != 0);
      }
      if (DAT_00c17044 == 0x280) {
        fStack_8 = 555.0;
      }
      else {
        fStack_8 = (float)DAT_00c17044 * 0.8671875;
      }
      if (iVar20 == 0x1c0) {
        fStack_4 = 100.0;
      }
      else {
        fStack_4 = (float)DAT_00c17048 * 0.22321428;
      }
      if (DAT_00c17044 == 0x280) {
        fStack_10 = 95.0;
      }
      else {
        fStack_10 = (float)DAT_00c17044 * 0.1484375;
      }
      fStack_c = (float)iStack_2c;
      puVar18 = (undefined4 *)FUN_007170c0(0,0,0,0xbe);
      FUN_00573ee0(&fStack_10,"FE_MLG",0,*puVar18,3,1);
      fStack_18 = (float)(DAT_00c17044 + -0x28);
      FUN_007194d0((float)(int)fStack_18);
      FUN_007194f0(0x42a80000);
      FUN_00719570(1);
      puVar18 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
      FUN_00719510(*puVar18);
      FUN_00719610(1);
      FUN_00719490(2);
      if (DAT_00c17048 == 0x1c0) {
        fStack_20 = 0.55;
      }
      else {
        fStack_20 = (float)DAT_00c17048 * 0.0012276786;
      }
      if (DAT_00c17044 == 0x280) {
        afStack_28[0] = 0.3;
      }
      else {
        afStack_28[0] = (float)DAT_00c17044 * 0.00046875002;
      }
      FUN_00719380(afStack_28[0],fStack_20);
      puVar18 = (undefined4 *)FUN_007170c0(0xac,0xcb,0xf1,0xff);
      FUN_00719430(*puVar18);
      uVar17 = FUN_00821b40();
      uVar16 = FUN_00821b40();
      iVar20 = 0;
      if (DAT_00ba86b8 != 0) {
        do {
          FUN_005828a0(uVar16,uVar17,(int)(short)(&DAT_00ba8318)[iVar20]);
          if (iVar20 == iVar12) {
            uVar16 = FUN_00821b40();
            if (DAT_00c17048 == 0x1c0) {
              uVar17 = FUN_00821b40();
            }
            else {
              uVar17 = FUN_00821b40();
            }
          }
          else {
            uVar17 = FUN_00821b40();
          }
          iVar20 = iVar20 + 1;
        } while (iVar20 < (int)(uint)DAT_00ba86b8);
      }
    }
  }
  else {
    FUN_00586650(1);
    if (DAT_00ba372c < 0x50) {
      iStack_3c = 0;
      do {
        iStack_40 = 0;
        do {
          if ((&DAT_00ba3730)[iStack_3c * 10 + iStack_40] == '\0') {
            fVar1 = fVar2;
            if (DAT_00c17048 != 0x1c0) {
              fVar1 = (float)DAT_00c17048 * fVar2 * 0.002232143;
            }
            fVar3 = fVar2;
            if (DAT_00c17044 != 0x280) {
              fVar3 = (float)DAT_00c17044 * fVar2 * 0.0015625;
            }
            fVar4 = fVar2;
            if (DAT_00c17048 != 0x1c0) {
              fVar4 = (float)DAT_00c17048 * fVar2 * 0.002232143;
            }
            fVar5 = fVar2;
            if (DAT_00c17044 != 0x280) {
              fVar5 = (float)DAT_00c17044 * fVar2 * 0.0015625;
            }
            fStack_18 = (float)(iStack_40 + 1);
            fStack_10 = (float)iStack_3c * fVar5 + fStack_48;
            fStack_4 = (float)iStack_40 * fVar4 + fStack_44;
            fStack_8 = (float)(iStack_3c + 1) * fVar3 + fStack_48;
            fStack_c = (float)(int)fStack_18 * fVar1 + fStack_44;
            uVar16 = FUN_007170c0(0x6f,0x89,0xaa,200);
            thunk_FUN_00409737(&fStack_10,uVar16);
          }
          iStack_40 = iStack_40 + 1;
        } while (iStack_40 < 10);
        iStack_3c = iStack_3c + 1;
      } while (iStack_3c < 10);
    }
    if ((DAT_00a444a1 == '\0') && (DAT_00a444a4 == '\0')) {
      FUN_00588050();
    }
    if (*(char *)(in_ECX + 0x78) != '\0') goto LAB_00575b54;
  }
  if ((DAT_00ba8270 != '\0') && (-1 < *(char *)(in_ECX + 0x30))) {
    FUN_00582630(*(char *)(in_ECX + 0x30));
  }
LAB_005762ac:
  *(undefined1 *)(in_ECX + 0x59) = 0;
  fStack_18 = (float)(DAT_00c17044 + -10);
  FUN_007194d0((float)(int)fStack_18);
  FUN_007194f0(0x41200000);
  if (*(char *)(in_ECX + 0x78) != '\0') {
    if (-1 < *(char *)(in_ECX + 0x30)) {
      FUN_0057e240("FEH_MPB");
      *(undefined1 *)(in_ECX + 0x78) = 1;
      return;
    }
    FUN_0057e240("FEH_MPH");
  }
  *(undefined1 *)(in_ECX + 0x78) = 1;
  return;
}

