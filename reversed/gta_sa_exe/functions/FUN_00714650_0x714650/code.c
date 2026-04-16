/*
 * Decompiled function
 * Entry address: 0x714650
 * Signature: undefined FUN_00714650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00713060 @ 0x713060 | (global)
 * CALLEE: FUN_00722150 @ 0x722150 | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00714650(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  float *pfVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  undefined1 uStack_59;
  undefined1 uStack_58;
  undefined1 uStack_57;
  float fStack_48;
  float fStack_44;
  
  if (DAT_00b6f03c == 0) {
    fVar14 = (float10)fsin((float10)_DAT_00b6f038);
    fStack_48 = (float)-fVar14;
    fVar14 = (float10)fcos((float10)_DAT_00b6f038);
    fStack_44 = (float)fVar14;
  }
  else {
    fStack_48 = *(float *)(DAT_00b6f03c + 0x10);
    fStack_44 = *(float *)(DAT_00b6f03c + 0x14);
  }
  FUN_0059c910();
  pfVar12 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar12 = (float *)&DAT_00b6f02c;
  }
  fVar1 = *pfVar12;
  fVar2 = pfVar12[1];
  fVar3 = pfVar12[2];
  uVar9 = FUN_00821b40();
  uVar10 = FUN_00821b40();
  uVar11 = FUN_00821b40();
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,0);
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
  fVar13 = (float10)fStack_44 * (float10)1.4;
  DAT_00c4b954 = 0;
  DAT_00c4b950 = 0;
  fVar4 = -fStack_48 * 1.4;
  uVar8 = (undefined1)DAT_00b7c4ce;
  fVar14 = (float10)FUN_00713060((float)((float10)fStack_48 - fVar13) * 30.0 + fVar1,
                                 (fStack_44 - fVar4) * 30.0 + fVar2,fVar3 + 15.0,
                                 (float)(fVar13 + (float10)fStack_48) * 30.0 + fVar1,
                                 (fVar4 + fStack_44) * 30.0 + fVar2,fVar3 + 15.0,
                                 (float)((float10)fStack_48 - fVar13) * 30.0 + fVar1,
                                 (fStack_44 - fVar4) * 30.0 + fVar2,fVar3 + 0.0,
                                 ((float)fVar13 + fStack_48) * 30.0 + fVar1,
                                 fVar2 + (fVar4 + fStack_44) * 30.0,fVar3 + 0.0,
                                 (undefined1)DAT_00b7c4c4,(undefined1)DAT_00b7c4c6,
                                 (undefined1)DAT_00b7c4c8,(undefined1)DAT_00b7c4ca,
                                 (undefined1)DAT_00b7c4cc,(undefined1)DAT_00b7c4ce);
  fVar14 = (float10)FUN_00713060((float)((float10)fStack_48 - fVar13) * 30.0 + fVar1,
                                 (float)(((float10)fStack_44 - extraout_ST1) * (float10)30.0) +
                                 fVar2,fVar3 + 0.0,
                                 (float)(fVar13 + (float10)fStack_48) * 30.0 + fVar1,
                                 (float)((extraout_ST1 + (float10)fStack_44) * (float10)30.0) +
                                 fVar2,(float)(fVar14 * (float10)30.0 + (float10)fVar3),
                                 (float)((float10)fStack_48 - fVar13) * 30.0 + fVar1,
                                 (fStack_44 - (float)extraout_ST1) * 30.0 + fVar2,fVar3 + -3.0,
                                 (float)(fVar13 + (float10)fStack_48) * 30.0 + fVar1,
                                 ((float)extraout_ST1 + fStack_44) * 30.0 + fVar2,
                                 ((float)fVar14 - 0.1) * 30.0 + fVar3,(undefined1)DAT_00b7c4ca,
                                 (undefined1)DAT_00b7c4cc,uVar8,(undefined1)DAT_00b7c4ca,
                                 (undefined1)DAT_00b7c4cc,uVar8);
  uVar7 = CONCAT13(uStack_57,CONCAT12(uStack_58,CONCAT11(uStack_59,uVar11)));
  uVar6 = CONCAT13(uStack_58,CONCAT12(uStack_59,CONCAT11(uVar11,uVar10)));
  uVar5 = CONCAT13(uStack_59,CONCAT12(uVar11,CONCAT11(uVar10,uVar9)));
  fVar15 = (float10)FUN_00713060((float)((float10)fStack_48 - fVar13) * 30.0 + fVar1,
                                 fVar2 + (fStack_44 - (float)extraout_ST1_00) * 30.0,fVar3 + -3.0,
                                 (float)(fVar13 + (float10)fStack_48) * 30.0 + fVar1,
                                 fVar2 + ((float)extraout_ST1_00 + fStack_44) * 30.0,
                                 fVar3 + ((float)fVar14 - 0.1) * 30.0,
                                 (float)((float10)fStack_48 - fVar13) * 30.0 + fVar1,
                                 fVar2 + (fStack_44 - (float)extraout_ST1_00) * 30.0,fVar3 + -9.0,
                                 (float)(fVar13 + (float10)fStack_48) * 30.0 + fVar1,
                                 fVar2 + (fStack_44 + (float)extraout_ST1_00) * 30.0,
                                 fVar3 + ((float)fVar14 - 0.3) * 30.0,(undefined1)DAT_00b7c4ca,
                                 (undefined1)DAT_00b7c4cc,uVar8,uVar5,uVar6,uVar7);
  fVar14 = extraout_ST1_01;
  fVar16 = (float10)FUN_00713060((float)((float10)fStack_48 - fVar13) * 30.0 + fVar1,
                                 fVar2 + (fStack_44 - (float)extraout_ST1_01) * 30.0,fVar3 + 15.0,
                                 (float)(fVar13 + (float10)fStack_48) * 30.0 + fVar1,
                                 fVar2 + ((float)extraout_ST1_01 + fStack_44) * 30.0,
                                 fVar3 + ((float)fVar15 + 0.5) * 30.0,
                                 (float)(-(float10)fStack_48 - fVar13) * 30.0 + fVar1,
                                 fVar2 + (-fStack_44 - (float)extraout_ST1_01) * 30.0,fVar3 + 15.0,
                                 ((float)fVar13 + (float)-(float10)fStack_48) * 30.0 + fVar1,
                                 fVar2 + (-fStack_44 + (float)extraout_ST1_01) * 30.0,fVar3 + 15.0,
                                 (undefined1)DAT_00b7c4c4,(undefined1)DAT_00b7c4c6,
                                 (undefined1)DAT_00b7c4c8,(undefined1)DAT_00b7c4c4,
                                 (undefined1)DAT_00b7c4c6,(undefined1)DAT_00b7c4c8);
  FUN_00713060((fStack_48 - (float)fVar13) * 30.0 + fVar1,fVar2 + (fStack_44 - (float)fVar14) * 30.0
               ,fVar3 + -9.0,(float)((fVar13 + (float10)fStack_48) * (float10)30.0) + fVar1,
               fVar2 + ((float)fVar14 + fStack_44) * 30.0,fVar3 + ((float)fVar15 - 0.3) * 30.0,
               ((float)extraout_ST1_02 - (float)fVar13) * 30.0 + fVar1,
               fVar2 + ((float)fVar16 - (float)fVar14) * 30.0,fVar3 + -9.0,
               (float)(extraout_ST1_02 + fVar13) * 30.0 + fVar1,
               fVar2 + ((float)fVar16 + (float)fVar14) * 30.0,fVar3 + -9.0,uVar5,uVar6,uVar7,uVar5,
               uVar6,uVar7);
  FUN_00722150();
  return;
}

