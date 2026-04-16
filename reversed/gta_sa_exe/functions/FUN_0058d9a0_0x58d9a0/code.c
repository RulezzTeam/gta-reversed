/*
 * Decompiled function
 * Entry address: 0x58d9a0
 * Signature: undefined FUN_0058d9a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_0058fee0 @ 0x58fee0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00588b60 @ 0x588b60 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: uint | uint
 */

void FUN_0058d9a0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 fVar14;
  float fVar15;
  uint uVar16;
  undefined1 *puVar17;
  float fStack_4c;
  int iStack_44;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [20];
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  iVar2 = FUN_0056e230(0xffffffff);
  iVar2 = *(int *)(iVar2 + 0x2c);
  iVar3 = FUN_0056e230(0xffffffff);
  iVar4 = DAT_00baa41c;
  iVar11 = DAT_00baa418;
  iVar12 = DAT_00baa414;
  fVar13 = (float10)255.0;
  iVar3 = *(int *)(iVar3 + 0x30);
  iStack_44 = DAT_00baa41c;
  if (DAT_00baa420 == iVar2) {
    if ((DAT_00baa414 != 0) && (DAT_00baa414 != 5)) {
      if (DAT_00baa414 == 1) {
        iVar11 = 1000;
        if (10000.0 < (float)DAT_00baa41c) {
          iVar12 = 3;
          iVar11 = 3000;
        }
      }
      else if (DAT_00baa414 == 2) {
        iVar5 = FUN_00821b40();
        iVar11 = iVar11 + iVar5;
        if (1000.0 < (float)iVar11) {
          iVar11 = 1000;
          iVar12 = 1;
        }
      }
      else if (DAT_00baa414 == 3) {
        iVar5 = FUN_00821b40();
        iVar11 = iVar11 + iVar5;
        if ((float)iVar11 < 0.0) {
          iVar11 = 0;
          iVar12 = 0;
        }
      }
      iVar5 = FUN_00821b40();
      DAT_00baa41c = iVar4 + iVar5;
    }
    DAT_00bab228 = '\x01';
    DAT_00baa414 = iVar12;
    DAT_00baa418 = iVar11;
    goto LAB_0058dc87;
  }
  if (DAT_00baa414 == 0) {
    iVar12 = 0;
LAB_0058da56:
    iVar11 = 2;
    iStack_44 = 5;
LAB_0058da0b:
    if (iVar11 == 1) {
      iVar12 = 1000;
      if (10000.0 < (float)iStack_44) {
        iVar11 = 3;
        iVar12 = 3000;
      }
    }
    else if (iVar11 == 2) {
      iVar4 = FUN_00821b40();
      iVar12 = iVar12 + iVar4;
      if (1000.0 < (float)iVar12) {
        iVar12 = 1000;
        iVar11 = 1;
      }
    }
    else if (iVar11 == 3) {
      iVar4 = FUN_00821b40();
      iVar12 = iVar12 + iVar4;
      if ((float)iVar12 < 0.0) {
        iVar12 = 0;
        iVar11 = 0;
      }
    }
    iVar4 = FUN_00821b40();
    DAT_00baa41c = iStack_44 + iVar4;
    fVar13 = extraout_ST0;
  }
  else {
    iVar12 = DAT_00baa418;
    if ((DAT_00baa414 == 1) || (DAT_00baa414 == 3)) goto LAB_0058da56;
    iVar11 = DAT_00baa414;
    if ((DAT_00baa414 != 0) && (DAT_00baa414 != 5)) goto LAB_0058da0b;
  }
  DAT_00baa414 = iVar11;
  DAT_00baa418 = iVar12;
  DAT_00baa420 = iVar2;
  if ((float10)0.0 <= fVar13) {
    DAT_00bab228 = '\0';
  }
  else {
    DAT_00bab228 = '\0';
  }
LAB_0058dc87:
  if (DAT_00baa414 != 0) {
    FUN_007195c0(0,0);
    FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.605,(float)DAT_00c17048 * 0.002232143 * 1.21);
    FUN_00719610(2);
    FUN_007195b0(1);
    FUN_00719490(0);
    uStack_14 = 0x5d;
    uStack_13 = 0;
    FUN_00718600(&uStack_14,auStack_28);
    fStack_4c = (float)DAT_00c17044 - (float)DAT_00c17044 * 0.0015625 * 29.0;
    if (((0 < iVar2) && (DAT_00bab228 != '\0')) || (0 < iVar3)) {
      iVar12 = 0;
      bVar1 = FUN_00821b40();
      uVar10 = (uint)bVar1;
      do {
        FUN_00719590(1);
        puVar6 = (undefined4 *)FUN_007170c0(0,0,0,uVar10);
        FUN_00719510(*puVar6);
        FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.605,
                     (float)DAT_00c17048 * 0.002232143 * 1.21);
        uVar16 = DAT_00b7cb84;
        if ((iVar12 < iVar2) &&
           ((iVar11 = FUN_0056e230(0xffffffff), *(int *)(iVar11 + 0xc) + 2000U < uVar16 ||
            (((byte)DAT_00b7cb4c & 4) != 0)))) {
          puVar6 = (undefined4 *)FUN_0058fee0(auStack_34,6,uVar10);
          FUN_00719430(*puVar6);
          fVar15 = (float)DAT_00c17048 * 0.002232143 * 114.0;
          if (101.0 <= (float)(byte)(&DAT_00b7cee7)[(uint)DAT_00b7cd74 * 400]) {
            puVar17 = auStack_28;
          }
          else {
            puVar17 = auStack_28;
            fVar15 = fVar15 - (float)DAT_00c17048 * 0.002232143 * 12.0;
          }
LAB_0058dfd3:
          FUN_0071a700(fStack_4c,fVar15,puVar17);
        }
        else {
          if ((iVar12 < iVar3) && (((byte)DAT_00b7cb4c & 4) != 0)) {
            uVar16 = uVar10;
            uVar7 = FUN_00821b40(uVar10);
            uVar8 = FUN_00821b40(uVar7);
            uVar9 = FUN_00821b40(uVar8);
            puVar6 = (undefined4 *)FUN_007170c0(uVar9,uVar8,uVar7,uVar16);
            FUN_00719430(*puVar6);
            puVar17 = auStack_28;
            fVar13 = (float10)FUN_00588b60(DAT_00b7cd74,(float)DAT_00c17048 * 0.002232143 * 114.0,
                                           0xc,puVar17);
            fVar15 = (float)fVar13;
            goto LAB_0058dfd3;
          }
          if (iVar2 <= iVar12) {
            FUN_00719590(0);
            uVar7 = FUN_00821b40();
            puVar6 = (undefined4 *)FUN_007170c0(0,0,0,uVar7);
            FUN_00719430(*puVar6);
            FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.605 * 1.2,
                         (float)DAT_00c17048 * 0.002232143 * 1.21 * 1.2);
            fVar15 = (float)DAT_00c17048;
            puVar17 = auStack_28;
            fVar13 = (float10)FUN_00588b60(DAT_00b7cd74,fVar15 * 0.002232143 * 114.0,0xc,puVar17);
            fVar14 = (float10)(fVar15 * 0.002232143);
            fVar15 = (float)(fVar13 - (fVar14 + fVar14));
            goto LAB_0058dfd3;
          }
        }
        iVar12 = iVar12 + 1;
        fStack_4c = fStack_4c - (float)DAT_00c17044 * 0.0015625 * 18.0;
      } while (iVar12 < 6);
      FUN_00719590(0);
    }
  }
  return;
}

