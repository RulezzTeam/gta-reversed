/*
 * Decompiled function
 * Entry address: 0x589650
 * Signature: undefined FUN_00589650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_007194f0 @ 0x7194f0 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_00573ee0 @ 0x573ee0 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_00728640 @ 0x728640 | (global)
 * CALLEE: FUN_00743cd0 @ 0x743cd0 | (global)
 * CALLEE: FUN_00406ce0 @ 0x406ce0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: char * | char
 */

void FUN_00589650(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar11;
  undefined4 unaff_EDI;
  int iVar12;
  float10 fVar13;
  char *pcVar14;
  float fStack_24;
  int iStack_20;
  short sStack_1c;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (DAT_00a43088 == '\x01') {
    return;
  }
  if (DAT_00b6f065 != '\0') {
    return;
  }
  iVar7 = FUN_0056e210(0xffffffff);
  iStack_20 = *(int *)(*(char *)(iVar7 + 0x718) * 0x1c + 0x5a0 + iVar7);
  if (iStack_20 == 0x20) {
    iStack_20 = 0x1c;
  }
  FUN_007195c0(0,0);
  puVar8 = (undefined4 *)FUN_007170c0(0xe1,0xe1,0xe1,0xff);
  FUN_00719430(*puVar8);
  FUN_007194d0((float)DAT_00c17044 * 0.0015625 * 640.0);
  FUN_007194f0(0);
  FUN_007195b0(1);
  sVar4 = FUN_00821b40();
  FUN_00821b40();
  sVar5 = FUN_00821b40();
  iVar7 = FUN_00601070();
  if ((iVar7 == 0) && ((iStack_20 < 0x16 || (0x20 < iStack_20)))) {
    fVar3 = (float)DAT_00c17048 * 0.002232143;
    uStack_10 = 0x42200000;
    fStack_c = (float)DAT_00c17048 - fVar3 * 140.0;
    fStack_4 = fVar3 * 15.0 + fStack_c;
    fStack_8 = (float)DAT_00c17044 * 0.0015625 * 170.0 + 40.0;
    fStack_c = fVar3 * 127.0 + fStack_c;
    puVar8 = (undefined4 *)FUN_007170c0(0,0,0,0xbe);
    FUN_00573ee0(&uStack_10,"FEH_STA",0,*puVar8,0,1);
  }
  else {
    fVar3 = (float)DAT_00c17048 * 0.002232143;
    uStack_10 = 0x42200000;
    fStack_4 = (float)DAT_00c17048 - fVar3 * 140.0;
    fStack_8 = (float)DAT_00c17044 * 0.0015625 * 170.0 + 40.0;
    fStack_c = fVar3 * 127.0 + fStack_4;
    puVar8 = (undefined4 *)FUN_007170c0(0,0,0,0xbe);
    FUN_00573ee0(&uStack_10,"FEH_STA",0,*puVar8,0,1);
  }
  sVar6 = FUN_00821b40();
  FUN_00719490(1);
  FUN_00719610(1);
  FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.35,(float)DAT_00c17048 * 0.002232143 * 0.9);
  puVar8 = (undefined4 *)FUN_007170c0(0xe1,0xe1,0xe1,0xff);
  FUN_00719430(*puVar8);
  FUN_00719590(0);
  iVar12 = (int)sVar6;
  pcVar14 = "STAT068";
  uVar9 = FUN_006a0050("STAT068");
  FUN_0071a700(iStack_20,unaff_EBX,uVar9);
  puVar8 = (undefined4 *)FUN_007170c0(0,0,0,0);
  puVar10 = (undefined4 *)FUN_007170c0(200,200,200,0xff);
  sStack_1c = SUB42((float)(int)sVar4,0);
  fVar3 = (float)(int)sStack_1c;
  iVar11 = (int)sVar5;
  fVar13 = (float10)FUN_00558e40(0x40,0,0,1,*puVar10,*puVar8);
  uVar9 = FUN_00821b40((float)(fVar13 * (float10)0.001 * (float10)100.0));
  uVar9 = FUN_00821b40(uVar9);
  FUN_00728640(fVar3,(float)(iVar11 + iVar12),uVar9);
  sVar4 = FUN_00821b40();
  iVar7 = FUN_00601070();
  if (iVar7 == 0) {
    if ((iVar12 < 0x16) || (0x20 < iVar12)) goto LAB_00589cbf;
    uVar9 = FUN_006a0050("CURWSKL");
    FUN_0071a700(iStack_20,(float)(int)sVar4,uVar9);
    iVar7 = FUN_00743cd0(iVar12);
    fVar1 = (float)(&DAT_00b78eb4)[iVar7];
    fVar2 = *(float *)(&DAT_00b78f40 + (iVar7 + -0x45) * 4);
    fVar13 = (float10)FUN_00558e40(iVar7);
    if (fVar13 <= (float10)999.0) {
      fVar13 = (float10)FUN_00406ce0((float)(((float10)*(float *)(&DAT_00b78f40 +
                                                                 (iVar7 + -0x45) * 4) * (float10)0.1
                                             + fVar13) / (float10)(fVar1 * fVar2)));
      fStack_24 = (float)(fVar13 * (float10)(fVar1 * fVar2) * (float10)0.001);
    }
    else {
      fStack_24 = 1.0;
    }
    puVar8 = (undefined4 *)FUN_007170c0(0,0,0,0);
    puVar10 = (undefined4 *)FUN_007170c0(200,200,200,0xff);
    uVar9 = FUN_00821b40(fStack_24 * 100.0,0,0,1,*puVar10,*puVar8);
    uVar9 = FUN_00821b40(uVar9);
  }
  else {
    uVar9 = FUN_006a0050("STAT225");
    FUN_0071a700(iStack_20,(float)(int)sVar4,uVar9);
    puVar8 = (undefined4 *)FUN_007170c0(0,0,0,0);
    puVar10 = (undefined4 *)FUN_007170c0(200,200,200,0xff);
    fVar13 = (float10)FUN_00558e40(0xe1,0,0,1,*puVar10,*puVar8);
    uVar9 = FUN_00821b40((float)(fVar13 * (float10)0.001 * (float10)100.0));
    uVar9 = FUN_00821b40(uVar9);
  }
  FUN_00728640(fVar3,(float)(iVar11 + sVar4),uVar9);
  sVar4 = FUN_00821b40();
LAB_00589cbf:
  uVar9 = FUN_006a0050("STAT022");
  FUN_0071a700(iStack_20,unaff_EBP,uVar9);
  puVar8 = (undefined4 *)FUN_007170c0(0,0,0,0);
  puVar10 = (undefined4 *)FUN_007170c0(200,200,200,0xff);
  fVar13 = (float10)FUN_00558e40(0x16,0,0,1,*puVar10,*puVar8);
  uVar9 = FUN_00821b40((float)(fVar13 * (float10)0.001 * (float10)100.0));
  uVar9 = FUN_00821b40(uVar9);
  FUN_00728640(fVar3,(float)(iVar11 + sVar4),uVar9);
  sVar4 = FUN_00821b40();
  uVar9 = FUN_006a0050("STAT023");
  FUN_0071a700(iStack_20,unaff_ESI,uVar9);
  puVar8 = (undefined4 *)FUN_007170c0(0,0,0,0);
  puVar10 = (undefined4 *)FUN_007170c0(200,200,200,0xff);
  fVar13 = (float10)FUN_00558e40(0x17,0,0,1,*puVar10,*puVar8);
  uVar9 = FUN_00821b40((float)(fVar13 * (float10)0.001 * (float10)100.0));
  uVar9 = FUN_00821b40(uVar9);
  FUN_00728640(fVar3,(float)(iVar11 + sVar4),uVar9);
  sVar4 = FUN_00821b40();
  uVar9 = FUN_006a0050("STAT021");
  FUN_0071a700(iStack_20,unaff_EDI,uVar9);
  puVar8 = (undefined4 *)FUN_007170c0(0,0,0,0);
  puVar10 = (undefined4 *)FUN_007170c0(200,200,200,0xff);
  fVar13 = (float10)FUN_00558e40(0x15,0,0,1,*puVar10,*puVar8);
  uVar9 = FUN_00821b40((float)(fVar13 * (float10)0.001 * (float10)100.0));
  uVar9 = FUN_00821b40(uVar9);
  FUN_00728640(fVar3,(float)(iVar11 + sVar4),uVar9);
  sVar4 = FUN_00821b40();
  uVar9 = FUN_006a0050("STAT025");
  FUN_0071a700(iStack_20,pcVar14,uVar9);
  puVar8 = (undefined4 *)FUN_007170c0(0,0,0,0);
  puVar10 = (undefined4 *)FUN_007170c0(200,200,200,0xff);
  fVar13 = (float10)FUN_00558e40(0x19,0,0,1,*puVar10,*puVar8);
  uVar9 = FUN_00821b40((float)(fVar13 * (float10)0.001 * (float10)100.0));
  uVar9 = FUN_00821b40(uVar9);
  FUN_00728640(fVar3,(float)(iVar11 + sVar4),uVar9);
  sVar4 = FUN_00821b40();
  FUN_00719490(3);
  FUN_00719610(2);
  FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.7,(float)DAT_00c17048 * 0.002232143 * 0.7);
  FUN_00719590(1);
  puVar8 = (undefined4 *)FUN_007170c0(200,200,200,0xff);
  FUN_00719430(*puVar8);
  puVar8 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
  FUN_00719510(*puVar8);
  FUN_00821bb5(s__00b71670,"DAY_%d",DAT_00b7014e);
  uVar9 = FUN_006a0050(s__00b71670);
  FUN_0071a700((float)DAT_00c17044 * 0.0015625 * 160.0 + 40.0,(float)(int)sVar4,uVar9);
  return;
}

