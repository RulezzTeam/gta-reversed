/*
 * Decompiled function
 * Entry address: 0x588050
 * Signature: undefined FUN_00588050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00587d20 @ 0x587d20 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00583480 @ 0x583480 | (global)
 * CALLEE: FUN_00583530 @ 0x583530 | (global)
 * CALLEE: thunk_FUN_005832f5 @ 0x5832f0 | (global)
 * CALLEE: FUN_00585ff0 @ 0x585ff0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00583350 @ 0x583350 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: thunk_FUN_00408040 @ 0x583b40 | (global)
 * CALLEE: FUN_00586d60 @ 0x586d60 | (global)
 * CALLEE: FUN_00587000 @ 0x587000 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e400 @ 0x56e400 | (global)
 * CALLEE: FUN_00584960 @ 0x584960 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056e450 @ 0x56e450 | (global)
 * CALLEE: FUN_00609620 @ 0x609620 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00584850 @ 0x584850 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: float[2] | float[2
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00588050(void)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  bool bVar12;
  float10 fVar13;
  undefined4 uStack_48;
  float afStack_44 [2];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  iVar4 = FUN_00821b40();
  iVar5 = FUN_00821b40();
  iVar6 = FUN_00821b40();
  iVar7 = FUN_00821b40();
  FUN_00587d20();
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  fStack_34 = 0.0;
  fStack_30 = 0.0;
  FUN_00583480(&fStack_2c,&fStack_34);
  cVar3 = DAT_00b73418;
  if (DAT_00ba67a1 == '\0') {
    fStack_38 = _DAT_00ba8314 * 1.4142135 + _DAT_00baa24c;
    fStack_3c = DAT_00baa248;
    FUN_00583530(&fStack_34,&fStack_3c);
    thunk_FUN_005832f5(&fStack_34);
    FUN_00583480(&fStack_2c,&fStack_34);
    FUN_00585ff0(4,fStack_2c,fStack_28,0xff);
  }
  else if ((DAT_00ba67c0 != '\0') &&
          (((((FUN_0053fb70(0), cVar3 == '\0' && (iVar4 < DAT_00ba6808)) && (DAT_00ba6808 < iVar5))
            && ((iVar6 < DAT_00ba6804 && (DAT_00ba6804 < iVar7)))) || (DAT_00ba6800 == '\0')))) {
    fStack_38 = _DAT_00ba67bc;
    fStack_3c = DAT_00ba67b8;
    FUN_00583530(&fStack_34,&fStack_3c);
    thunk_FUN_005832f5(&fStack_34);
    FUN_00583480(&fStack_2c,&fStack_34);
    FUN_00583350(&fStack_2c,&fStack_28);
    fStack_10 = (float)DAT_00c17044 * 0.0015625 * fStack_2c;
    fStack_c = 0.0;
    fStack_18 = fStack_10 - 1.0;
    fStack_10 = fStack_10 + 1.0;
    fStack_14 = (float)DAT_00c17048;
    uVar9 = FUN_0058fea0(afStack_44,6);
    thunk_FUN_00409737(&fStack_18,uVar9);
    fStack_14 = (float)DAT_00c17048 * 0.002232143 * fStack_28;
    fStack_18 = 0.0;
    fStack_c = fStack_14 - 1.0;
    fStack_10 = (float)DAT_00c17044;
    fStack_14 = fStack_14 + 1.0;
    uVar9 = FUN_0058fea0(afStack_44,6);
    thunk_FUN_00409737(&fStack_18,uVar9);
  }
  afStack_44[0] = (float)CONCAT31(afStack_44[0]._1_3_,1);
  do {
    fVar1 = afStack_44[0];
    bVar2 = 1;
    do {
      iVar4 = 0;
      pcVar10 = &DAT_00ba8714;
      do {
        if ((pcVar10[1] & 2U) != 0) {
          switch(((byte)pcVar10[2] & 0x3c) >> 2) {
          case 1:
          case 2:
          case 3:
          case 7:
            cVar3 = thunk_FUN_00408040((int)*pcVar10,bVar2);
            if (cVar3 != '\0') {
LAB_0058837a:
              FUN_00587000(iVar4,fVar1);
            }
            break;
          case 4:
          case 5:
            if ((*pcVar10 != ')') &&
               (cVar3 = thunk_FUN_00408040((int)*pcVar10,bVar2), cVar3 != '\0')) {
              FUN_00586d60(iVar4,fVar1);
            }
            break;
          case 6:
          case 8:
            if ((bVar2 == 3) && ((DAT_00a444a4 == '\0' || (DAT_00ba67a1 == '\0'))))
            goto LAB_0058837a;
          }
        }
        pcVar10 = pcVar10 + 0x28;
        iVar4 = iVar4 + 1;
      } while ((int)pcVar10 < 0xbaa26c);
      bVar2 = bVar2 + 1;
    } while (bVar2 < 4);
    iVar4 = 0;
    pcVar10 = &DAT_00ba8714;
    do {
      if (((((pcVar10[1] & 2U) != 0) && (bVar2 = (byte)pcVar10[2] >> 2 & 0xf, 3 < bVar2)) &&
          (bVar2 < 6)) && (*pcVar10 == ')')) {
        if (DAT_00b72914 == 0) {
          FUN_0056e210(0xffffffff);
        }
        FUN_00586d60(iVar4,fVar1);
      }
      pcVar10 = pcVar10 + 0x28;
      iVar4 = iVar4 + 1;
    } while ((int)pcVar10 < 0xbaa26c);
    bVar12 = afStack_44[0]._0_1_ == '\0';
    afStack_44[0] = (float)CONCAT31(afStack_44[0]._1_3_,bVar12);
    if (bVar12) {
      if (DAT_00ba67a1 != '\0') {
        FUN_0056e400(&fStack_24,0);
        fStack_3c = (1.0 / _DAT_00ba8314) * (fStack_24 - DAT_00baa248);
        fVar1 = (1.0 / _DAT_00ba8314) * (fStack_20 - _DAT_00baa24c);
        fStack_34 = DAT_00ba8308 * fStack_3c + DAT_00ba830c * fVar1;
        fStack_30 = fVar1 * DAT_00ba8308 - DAT_00ba830c * fStack_3c;
        if ((DAT_00ba67a1 == '\0') &&
           (fVar1 = SQRT(fStack_30 * fStack_30 + fStack_34 * fStack_34), 1.0 < fVar1)) {
          fVar1 = 1.0 / fVar1;
          fStack_34 = fStack_34 * fVar1;
          fStack_30 = fStack_30 * fVar1;
        }
        FUN_00583480(&fStack_2c,&fStack_34);
        FUN_00584960(fStack_2c,fStack_28);
        if (DAT_00ba67a1 != '\0') {
          return;
        }
      }
      iVar4 = 0;
      puVar11 = &DAT_00b7cd98;
      do {
        iVar5 = FUN_0056e210(iVar4);
        if ((iVar5 != 0) &&
           (((iVar5 = FUN_0056e0d0(iVar4,0), iVar5 == 0 ||
             (iVar5 = FUN_0056e0d0(iVar4,0), *(int *)(iVar5 + 0x594) != 4)) ||
            (iVar5 = FUN_0056e0d0(iVar4,0), *(short *)(iVar5 + 0x22) == 0x21b)))) {
          FUN_0056e400(&fStack_18,0);
          fStack_24 = (1.0 / _DAT_00ba8314) * (fStack_18 - DAT_00baa248);
          fVar1 = (1.0 / _DAT_00ba8314) * (fStack_14 - _DAT_00baa24c);
          fStack_34 = fStack_24 * DAT_00ba8308 + DAT_00ba830c * fVar1;
          fStack_30 = fVar1 * DAT_00ba8308 - fStack_24 * DAT_00ba830c;
          if ((DAT_00ba67a1 == '\0') &&
             (fVar1 = SQRT(fStack_30 * fStack_30 + fStack_34 * fStack_34), 1.0 < fVar1)) {
            fVar1 = 1.0 / fVar1;
            fStack_34 = fStack_34 * fVar1;
            fStack_30 = fStack_30 * fVar1;
          }
          FUN_00583480(&fStack_2c,&fStack_34);
          fVar13 = (float10)FUN_0056e450(iVar4);
          afStack_44[0] = (float)fVar13;
          cVar3 = FUN_00609620();
          if (cVar3 == '\0') {
            puVar8 = (undefined4 *)FUN_007170c0(0xff,0xff,0xff,0xff);
            uStack_48 = *puVar8;
          }
          else {
            puVar8 = (undefined4 *)FUN_007170c0(0x32,0x32,0x50,0xff);
            uStack_48 = *puVar8;
          }
          if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 1) {
            uVar9 = FUN_00821b40();
            fVar1 = afStack_44[0] + 3.1415927;
          }
          else {
            uVar9 = FUN_00821b40();
            fVar1 = afStack_44[0] - (_DAT_00ba8310 + 3.1415927);
          }
          FUN_00584850(&DAT_00baa258,fStack_2c,fStack_28,fVar1,uVar9,uVar9,uStack_48);
        }
        puVar11 = puVar11 + 100;
        iVar4 = iVar4 + 1;
      } while ((int)puVar11 < 0xb7d0b8);
      return;
    }
  } while( true );
}

