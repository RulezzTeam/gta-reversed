/*
 * Decompiled function
 * Entry address: 0x58b180
 * Signature: undefined FUN_0058b180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00588b60 @ 0x588b60 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007194f0 @ 0x7194f0 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00728640 @ 0x728640 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: undefined1 | undefined1
 * TYPE: short | short
 * TYPE: float10 | float10
 */

void FUN_0058b180(void)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  char cVar5;
  short sVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  short *psVar14;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  int iStack_f0;
  float fStack_ec;
  float fStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [200];
  
  uVar3 = DAT_00b7cd74;
  if (((DAT_00baaec0 == '\0') || (DAT_00baa3fa != '\0')) && (DAT_0096c014 == '\0')) {
    fVar1 = (float)DAT_00c17048 * 0.002232143;
    fVar15 = (float10)FUN_00588b60(DAT_00b7cd74,fVar1 * 148.0,0xc,0xc);
    fVar15 = (float10)FUN_00588b60(1,(float)fVar15);
    fStack_e8 = (float)fVar15;
    fVar15 = (float10)FUN_00588b60(uVar3,fVar1 * 20.0 + fVar1 * 148.0,0xc,0xc);
    fVar15 = (float10)FUN_00588b60(1,(float)fVar15);
    fStack_ec = (float)fVar15;
    if (DAT_00b7cf28 != 0) {
      fStack_e8 = fStack_e8 + fVar1 * 72.0;
      fStack_ec = fVar1 * 72.0 + fStack_ec;
    }
    FUN_007195b0(1);
    FUN_007195c0(0,0);
    FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.5,(float)DAT_00c17048 * 0.002232143);
    FUN_00719610(2);
    FUN_007194f0(0);
    FUN_00719490(2);
    FUN_007194d0((float)DAT_00c17044 * 0.0015625 * 640.0);
    FUN_00719590(2);
    puVar7 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
    FUN_00719510(*puVar7);
    cVar5 = DAT_00ba17c0;
    iVar4 = DAT_00b7cf28;
    if ((DAT_00b7cf28 != 0) && (DAT_00ba17c0 == '\0')) {
      DAT_00baa38a = DAT_00ba17c0;
    }
    puVar12 = &DAT_00baa394;
    pcVar8 = &DAT_00ba1806;
    iVar13 = 4;
    do {
      if (*pcVar8 == '\0') {
        *puVar12 = 0;
      }
      pcVar8 = pcVar8 + 0x44;
      puVar12 = puVar12 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    if (DAT_00ba18d8 == '\x01') {
      if (cVar5 == '\x01') {
        if (DAT_00baa38a == '\0') {
          DAT_00baa388 = 1;
        }
        DAT_00baa38a = '\x01';
        if ((DAT_00baa388 != 0) && (DAT_00baa388 = DAT_00baa388 + 1, 0x32 < DAT_00baa388)) {
          DAT_00baa388 = 0;
        }
        puVar7 = (undefined4 *)FUN_0058fea0(&iStack_e0,4);
        FUN_00719430(*puVar7);
        if ((((byte)DAT_00b7cb4c & 4) != 0) || (DAT_00baa388 == 0)) {
          FUN_00718600(&DAT_00ba1796,auStack_c8);
          FUN_0071a700((float)DAT_00c17044 - (float)DAT_00c17044 * 0.0015625 * 32.0,fStack_e8,
                       auStack_c8);
          if (DAT_00ba178c != '\0') {
            uVar9 = FUN_006a0050(&DAT_00ba178c);
            fVar1 = (float)DAT_00c17044 * 0.0015625;
            FUN_0071a700(((float)DAT_00c17044 - fVar1 * 32.0) - fVar1 * 90.0,fStack_e8,uVar9);
          }
        }
      }
      else {
        fVar1 = (float)DAT_00c17048 * 0.002232143;
        fVar15 = (float10)FUN_00588b60(DAT_00b7cd74,fVar1 * 148.0,0xc);
        if ((float)DAT_00b7d077 < 101.0) {
          fVar15 = fVar15 - (float10)fVar1 * (float10)12.0;
        }
        if (iVar4 != 0) {
          fVar15 = (float10)fVar1 * (float10)72.0 + fVar15;
        }
        fStack_ec = (float)fVar15;
      }
      iStack_f0 = 0;
      psVar14 = &DAT_00baa38c;
      pcVar8 = &DAT_00ba1807;
      iStack_e4 = 4;
      do {
        if (pcVar8[-1] == '\x01') {
          if (((&DAT_00baa394)[iStack_f0] == '\0') && (*pcVar8 == '\x01')) {
            *psVar14 = 1;
          }
          sVar6 = *psVar14;
          (&DAT_00baa394)[iStack_f0] = 1;
          if ((sVar6 != 0) && (sVar6 = sVar6 + 1, *psVar14 = sVar6, 0x32 < sVar6)) {
            *psVar14 = 0;
          }
          if ((((byte)DAT_00b7cb4c & 4) != 0) || (*psVar14 == 0)) {
            uStack_d8 = CONCAT31(uStack_d8._1_3_,pcVar8[1]);
            puVar7 = (undefined4 *)FUN_0058fea0(auStack_cc,uStack_d8);
            FUN_00719430(*puVar7);
            fVar1 = (float)DAT_00c17048 * 0.002232143 * 20.0 * (float)iStack_f0 *
                    (float)DAT_00c17048 * 0.002232143 + fStack_ec;
            if (*(short *)(pcVar8 + -0x2d) == 1) {
              lVar10 = _atol(pcVar8 + -0x2b);
              uStack_dc = CONCAT31(uStack_dc._1_3_,pcVar8[1]);
              puVar7 = (undefined4 *)FUN_007170c0(0,0,0,0);
              puVar11 = (undefined4 *)FUN_0058fea0(auStack_d0,uStack_dc);
              iStack_e0 = (int)(short)lVar10;
              fVar16 = (float10)0.0015625 * (float10)DAT_00c17044;
              uVar9 = FUN_00821b40((float)iStack_e0 * 0.01 * 100.0,0,0,1,*puVar11,*puVar7);
              fVar15 = extraout_ST1;
              uVar9 = FUN_00821b40(uVar9);
              FUN_00728640((float)((fVar15 - extraout_ST1_00 * (float10)32.0) - extraout_ST0),
                           (float)(fVar16 * (float10)6.0 + (float10)fVar1),uVar9);
            }
            else {
              FUN_00718600(pcVar8 + -0x2b,auStack_c8);
              FUN_0071a700((float)DAT_00c17044 - (float)DAT_00c17044 * 0.0015625 * 32.0,fVar1,
                           auStack_c8);
            }
            if (pcVar8[-0x37] != '\0') {
              uVar9 = FUN_006a0050(pcVar8 + -0x37);
              fVar2 = (float)DAT_00c17044 * 0.0015625;
              FUN_0071a700(((float)DAT_00c17044 - fVar2 * 32.0) - fVar2 * 90.0,fVar1,uVar9);
            }
          }
        }
        iStack_f0 = iStack_f0 + 1;
        pcVar8 = pcVar8 + 0x44;
        psVar14 = psVar14 + 1;
        iStack_e4 = iStack_e4 + -1;
      } while (iStack_e4 != 0);
    }
  }
  return;
}

