/*
 * Decompiled function
 * Entry address: 0x58eaf0
 * Signature: undefined FUN_0058eaf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007194f0 @ 0x7194f0 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00588b60 @ 0x588b60 | (global)
 * CALLEE: FUN_00589270 @ 0x589270 | (global)
 * CALLEE: FUN_005890a0 @ 0x5890a0 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * CALLEE: FUN_00589190 @ 0x589190 | (global)
 * CALLEE: FUN_0058fee0 @ 0x58fee0 | (global)
 * CALLEE: FUN_00719570 @ 0x719570 | (global)
 * CALLEE: FUN_0058d7d0 @ 0x58d7d0 | (global)
 * CALLEE: FUN_005893b0 @ 0x5893b0 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: char * | char
 */

void FUN_0058eaf0(void)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  char *pcVar16;
  uint uStack_1a0;
  uint uStack_194;
  undefined1 auStack_190 [200];
  undefined1 auStack_c8 [200];
  
  iVar2 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
  if (DAT_00baa400 == 1) {
    FUN_007195c0(0,0);
    FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.55,(float)DAT_00c17048 * 0.002232143 * 1.1);
    FUN_007195b0(0);
    FUN_00719490(3);
    FUN_00719610(2);
    FUN_007194f0(0);
    FUN_00719590(2);
    puVar8 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
    FUN_00719510(*puVar8);
    FUN_00821bb5(auStack_190,"%02d:%02d",DAT_00b70153,DAT_00b70152);
    FUN_00718600(auStack_190,auStack_c8);
    puVar8 = (undefined4 *)FUN_0058fea0(&uStack_194,4);
    FUN_00719430(*puVar8);
    FUN_0071a700((float)DAT_00c17044 - (float)DAT_00c17044 * 0.0015625 * 32.0,
                 (float)DAT_00c17048 * 0.002232143 * 22.0,auStack_c8);
    FUN_00719590(0);
  }
  iVar9 = DAT_00baa43c;
  iVar14 = DAT_00baa438;
  iVar13 = DAT_00baa434;
  uStack_194 = (uint)DAT_00b7cd74;
  iVar11 = *(int *)(&DAT_00b7ce7c + uStack_194 * 400);
  uStack_1a0 = DAT_00baa43c;
  if (iVar11 == DAT_00baa440) {
    iVar11 = DAT_00baa440;
    if ((DAT_00baa434 != 0) && (DAT_00baa434 != 5)) {
      if (DAT_00baa434 == 1) {
        iVar14 = 1000;
        if (10000.0 < (float)DAT_00baa43c) {
          iVar13 = 3;
          iVar14 = 3000;
        }
      }
      else if (DAT_00baa434 == 2) {
        iVar11 = FUN_00821b40();
        iVar14 = iVar14 + iVar11;
        if (1000.0 < (float)iVar14) {
          iVar14 = 1000;
          iVar13 = 1;
        }
      }
      else if (DAT_00baa434 == 3) {
        iVar11 = FUN_00821b40();
        iVar14 = iVar14 + iVar11;
        if ((float)iVar14 < 0.0) {
          iVar14 = 0;
          iVar13 = 0;
        }
      }
      iVar11 = FUN_00821b40();
      DAT_00baa43c = iVar9 + iVar11;
      iVar11 = DAT_00baa440;
    }
  }
  else {
    if (DAT_00baa434 == 0) {
      iVar14 = 0;
LAB_0058ecd6:
      iVar13 = 2;
      uStack_1a0 = 5;
    }
    else {
      if ((DAT_00baa434 == 1) || (DAT_00baa434 == 3)) goto LAB_0058ecd6;
      if ((DAT_00baa434 == 0) || (DAT_00baa434 == 5)) goto LAB_0058ee2b;
    }
    if (iVar13 == 1) {
      iVar14 = 1000;
      if (10000.0 < (float)(int)uStack_1a0) {
        iVar13 = 3;
        iVar14 = 3000;
      }
    }
    else if (iVar13 == 2) {
      iVar9 = FUN_00821b40();
      iVar14 = iVar14 + iVar9;
      if (1000.0 < (float)iVar14) {
        iVar14 = 1000;
        iVar13 = 1;
      }
    }
    else if (iVar13 == 3) {
      iVar9 = FUN_00821b40();
      iVar14 = iVar14 + iVar9;
      if ((float)iVar14 < 0.0) {
        iVar14 = 0;
        iVar13 = 0;
      }
    }
    iVar9 = FUN_00821b40();
    DAT_00baa43c = uStack_1a0 + iVar9;
  }
LAB_0058ee2b:
  DAT_00baa440 = iVar11;
  DAT_00baa434 = iVar13;
  DAT_00baa438 = iVar14;
  if (iVar13 != 0) {
    FUN_00588b60(DAT_00b7cd74,(float)DAT_00c17048 * 0.002232143 * 77.0,10);
    uVar10 = FUN_00821b40();
    uVar10 = FUN_00821b40(uVar10);
    FUN_00589270(uStack_194,uVar10);
    if (DAT_00b7cf28 != 0) {
      fVar15 = (float10)FUN_00588b60(DAT_00b7cd74,(float)DAT_00c17048 * 0.002232143 * 194.0,0xc,0xc)
      ;
      FUN_00588b60(1,(float)fVar15);
      uVar10 = FUN_00821b40();
      uVar10 = FUN_00821b40(uVar10);
      FUN_00589270(1,uVar10);
    }
    bVar5 = DAT_00b7cd74;
    FUN_00588b60(DAT_00b7cd74,(float)DAT_00c17048 * 0.002232143 * 48.0,3);
    uVar10 = FUN_00821b40();
    uVar10 = FUN_00821b40(uVar10);
    FUN_005890a0(bVar5,uVar10);
    if (DAT_00b7cf28 != 0) {
      fVar15 = (float10)FUN_00588b60(DAT_00b7cd74,(float)DAT_00c17048 * 0.002232143 * 164.0,0xc,0xc)
      ;
      FUN_00588b60(1,(float)fVar15);
      uVar10 = FUN_00821b40();
      uVar10 = FUN_00821b40(uVar10);
      FUN_005890a0(1,uVar10);
    }
    bVar3 = false;
    bVar4 = false;
    iVar11 = FUN_00601070();
    if (((iVar11 != 0) ||
        (((((*(uint *)(iVar2 + 0x46c) & 0x100) != 0 &&
           (iVar11 = *(int *)(iVar2 + 0x58c), iVar11 != 0)) &&
          ((*(uint *)(iVar11 + 0x40) & 0x100) != 0)) && ((*(byte *)(iVar11 + 0x42b) & 0x40) != 0))))
       || ((iVar11 = *(int *)(iVar2 + 0x480), fVar15 = (float10)FUN_00559af0(8),
           (float10)*(float *)(iVar11 + 0x44) < fVar15 && (DAT_00b7cb84 < DAT_00baa3fc + 500)))) {
      bVar3 = true;
      DAT_00baa3fc = DAT_00b7cb84;
    }
    if ((DAT_00b7cf28 != 0) &&
       (((iVar11 = FUN_00601070(), iVar11 != 0 ||
         ((((*(uint *)(DAT_00b7cf28 + 0x46c) & 0x100) != 0 &&
           (iVar11 = *(int *)(DAT_00b7cf28 + 0x58c), iVar11 != 0)) &&
          (((*(uint *)(iVar11 + 0x40) & 0x100) != 0 && ((*(byte *)(iVar11 + 0x42b) & 0x40) != 0)))))
         ) || (iVar11 = *(int *)(DAT_00b7cf28 + 0x480), fVar15 = (float10)FUN_00559af0(8),
              (float10)*(float *)(iVar11 + 0x44) < fVar15)))) {
      bVar4 = true;
      DAT_00baa3fc = DAT_00b7cb84;
    }
    bVar5 = DAT_00b7cd74;
    if (bVar3) {
      FUN_00588b60(DAT_00b7cd74,(float)DAT_00c17048 * 0.002232143 * 62.0,6);
      uVar10 = FUN_00821b40();
      uVar10 = FUN_00821b40(uVar10);
      FUN_00589190(bVar5,uVar10);
    }
    if ((bVar4) && (DAT_00b7cf28 != 0)) {
      fVar15 = (float10)FUN_00588b60(DAT_00b7cd74,(float)DAT_00c17048 * 0.002232143 * 179.0,0xc,0xc)
      ;
      FUN_00588b60(1,(float)fVar15);
      uVar10 = FUN_00821b40();
      uVar10 = FUN_00821b40(uVar10);
      FUN_00589190(1,uVar10);
    }
  }
  uVar6 = DAT_00baa42c;
  iVar14 = DAT_00baa428;
  iVar13 = DAT_00baa424;
  iVar11 = *(int *)(&DAT_00b7ce54 + (uint)DAT_00b7cd74 * 400);
  if (DAT_00baa430 == iVar11) {
    uStack_194 = DAT_00baa42c;
    iVar9 = DAT_00baa430;
    if ((DAT_00baa424 != 0) && (DAT_00baa424 != 5)) {
      if (DAT_00baa424 == 1) {
        iVar14 = 1000;
        if (10000.0 < (float)(int)DAT_00baa42c) {
          iVar13 = 3;
          iVar14 = 3000;
        }
      }
      else if (DAT_00baa424 == 2) {
        iVar9 = FUN_00821b40();
        iVar14 = iVar14 + iVar9;
        if (1000.0 < (float)iVar14) {
          iVar14 = 1000;
          iVar13 = 1;
        }
      }
      else if (DAT_00baa424 == 3) {
        iVar9 = FUN_00821b40();
        iVar14 = iVar14 + iVar9;
        if ((float)iVar14 < 0.0) {
          iVar14 = 0;
          iVar13 = 0;
        }
      }
      iVar9 = FUN_00821b40();
      DAT_00baa42c = uVar6 + iVar9;
      DAT_00baa424 = iVar13;
      DAT_00baa428 = iVar14;
      iVar9 = DAT_00baa430;
    }
  }
  else {
    uStack_1a0 = DAT_00baa42c;
    iVar9 = iVar11;
    if (DAT_00baa424 == 0) {
      iVar13 = 0;
LAB_0058f26f:
      iVar14 = 2;
      uStack_1a0 = 5;
    }
    else {
      iVar13 = DAT_00baa428;
      if ((DAT_00baa424 == 1) || (DAT_00baa424 == 3)) goto LAB_0058f26f;
      if ((DAT_00baa424 == 0) || (iVar14 = DAT_00baa424, DAT_00baa424 == 5)) goto LAB_0058f47b;
    }
    if (iVar14 == 1) {
      iVar13 = 1000;
      if (10000.0 < (float)(int)uStack_1a0) {
        iVar14 = 3;
        iVar13 = 3000;
      }
    }
    else if (iVar14 == 2) {
      iVar12 = FUN_00821b40();
      iVar13 = iVar13 + iVar12;
      if (1000.0 < (float)iVar13) {
        iVar13 = 1000;
        iVar14 = 1;
      }
    }
    else if (iVar14 == 3) {
      iVar12 = FUN_00821b40();
      iVar13 = iVar13 + iVar12;
      if ((float)iVar13 < 0.0) {
        iVar13 = 0;
        iVar14 = 0;
      }
    }
    iVar12 = FUN_00821b40();
    DAT_00baa42c = uStack_1a0 + iVar12;
    DAT_00baa424 = iVar14;
    DAT_00baa428 = iVar13;
  }
LAB_0058f47b:
  DAT_00baa430 = iVar9;
  if (DAT_00baa424 != 0) {
    uVar7 = FUN_00821b40();
    if (iVar11 < 0) {
      puVar8 = (undefined4 *)FUN_0058fee0(&uStack_194,0,uVar7);
      FUN_00719430(*puVar8);
      iVar11 = *(int *)(&DAT_00b7ce54 + (uint)DAT_00b7cd74 * 400);
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      pcVar16 = "-$%07d";
    }
    else {
      puVar8 = (undefined4 *)FUN_0058fee0(&uStack_194,1,uVar7);
      FUN_00719430(*puVar8);
      iVar11 = *(int *)(&DAT_00b7ce54 + (uint)DAT_00b7cd74 * 400);
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      pcVar16 = "$%08d";
    }
    FUN_00821bb5(auStack_190,pcVar16,iVar11);
    FUN_00718600(auStack_190,auStack_c8);
    FUN_007195b0(0);
    FUN_007195c0(0,0);
    FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.55,(float)DAT_00c17048 * 0.002232143 * 1.1);
    FUN_00719610(2);
    FUN_007194f0(0);
    FUN_00719490(3);
    FUN_00719570(0);
    FUN_00719590(2);
    puVar8 = (undefined4 *)FUN_007170c0(0,0,0,uVar7);
    FUN_00719510(*puVar8);
    fVar1 = (float)DAT_00c17044;
    fVar15 = (float10)FUN_00588b60(DAT_00b7cd74,(float)DAT_00c17048 * 0.002232143 * 89.0,0xc,
                                   auStack_c8);
    FUN_0071a700(fVar1 - fVar1 * 0.0015625 * 32.0,(float)fVar15);
    FUN_00719590(0);
  }
  uVar6 = DAT_00baa40c;
  iVar13 = DAT_00baa408;
  iVar11 = DAT_00baa404;
  fVar15 = (float10)255.0;
  if (DAT_00baa410 == *(int *)(*(char *)(iVar2 + 0x718) * 0x1c + 0x5a0 + iVar2)) {
    uStack_194 = DAT_00baa40c;
    if ((DAT_00baa404 != 0) && (DAT_00baa404 != 5)) {
      if (DAT_00baa404 == 1) {
        iVar13 = 1000;
        if (10000.0 < (float)(int)DAT_00baa40c) {
          iVar11 = 3;
          iVar13 = 3000;
        }
      }
      else if (DAT_00baa404 == 2) {
        iVar14 = FUN_00821b40();
        iVar13 = iVar13 + iVar14;
        if (1000.0 < (float)iVar13) {
          iVar13 = 1000;
          iVar11 = 1;
        }
      }
      else if (DAT_00baa404 == 3) {
        iVar14 = FUN_00821b40();
        iVar13 = iVar13 + iVar14;
        if ((float)iVar13 < 0.0) {
          iVar13 = 0;
          iVar11 = 0;
        }
      }
      iVar14 = FUN_00821b40();
      DAT_00baa40c = uVar6 + iVar14;
      fVar15 = extraout_ST0_00;
    }
    DAT_00baa404 = iVar11;
    DAT_00baa408 = iVar13;
    if ((float10)0.0 <= fVar15) {
      if ((float10)255.0 < fVar15) {
        fVar15 = (float10)255.0;
      }
    }
    else {
      fVar15 = (float10)0.0;
    }
    goto LAB_0058f8ee;
  }
  uStack_1a0 = DAT_00baa40c;
  if (DAT_00baa404 == 0) {
    iVar11 = 0;
LAB_0058f6c3:
    iVar13 = 2;
    uStack_1a0 = 5;
LAB_0058f678:
    if (iVar13 == 1) {
      iVar11 = 1000;
      if (10000.0 < (float)(int)uStack_1a0) {
        iVar13 = 3;
        iVar11 = 3000;
      }
    }
    else if (iVar13 == 2) {
      iVar14 = FUN_00821b40();
      iVar11 = iVar11 + iVar14;
      if (1000.0 < (float)iVar11) {
        iVar11 = 1000;
        iVar13 = 1;
      }
    }
    else if (iVar13 == 3) {
      iVar14 = FUN_00821b40();
      iVar11 = iVar11 + iVar14;
      if ((float)iVar11 < 0.0) {
        iVar11 = 0;
        iVar13 = 0;
      }
    }
    iVar14 = FUN_00821b40();
    DAT_00baa40c = uStack_1a0 + iVar14;
    fVar15 = extraout_ST0;
  }
  else {
    iVar11 = DAT_00baa408;
    if ((DAT_00baa404 == 1) || (DAT_00baa404 == 3)) goto LAB_0058f6c3;
    iVar13 = DAT_00baa404;
    if ((DAT_00baa404 != 0) && (DAT_00baa404 != 5)) goto LAB_0058f678;
  }
  if ((float10)0.0 <= fVar15) {
    if ((float10)255.0 < fVar15) {
      fVar15 = (float10)255.0;
    }
  }
  else {
    fVar15 = (float10)0.0;
  }
  DAT_00baa410 = *(int *)(*(char *)(iVar2 + 0x718) * 0x1c + 0x5a0 + iVar2);
  DAT_00baa404 = iVar13;
  DAT_00baa408 = iVar11;
LAB_0058f8ee:
  fVar1 = (float)fVar15;
  if (DAT_00baa404 != 0) {
    uVar10 = FUN_00821b40(fVar1);
    uVar10 = FUN_00821b40(uVar10);
    FUN_0058d7d0(iVar2,uVar10);
    iVar11 = DAT_00b7cf28;
    if (DAT_00b7cf28 != 0) {
      FUN_00588b60(DAT_00b7cd74,(float)DAT_00c17048 * 0.002232143 * 138.0,0xc,fVar1);
      uVar10 = FUN_00821b40();
      uVar10 = FUN_00821b40(uVar10);
      FUN_0058d7d0(iVar11,uVar10);
    }
    uVar10 = FUN_00821b40(fVar1);
    uVar10 = FUN_00821b40(uVar10);
    FUN_005893b0(iVar2,uVar10);
    iVar2 = DAT_00b7cf28;
    if (DAT_00b7cf28 != 0) {
      FUN_00588b60(DAT_00b7cd74,
                   (float)DAT_00c17048 * 0.002232143 * 43.0 +
                   (float)DAT_00c17048 * 0.002232143 * 138.0,0xc,fVar1);
      uVar10 = FUN_00821b40();
      uVar10 = FUN_00821b40(uVar10);
      FUN_005893b0(iVar2,uVar10);
    }
  }
  return;
}

