/*
 * Decompiled function
 * Entry address: 0x7b579d
 * Signature: undefined FUN_007b579d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b528f @ 0x7b528f | (global)
 * CALLEE: ? @ (const, 0xa3, 4) | (global)
 * CALLEE: thunk_FUN_00766562 @ 0x76656f | (global)
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: int | int
 * TYPE: undefined8 * | undefined8
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined8 *
FUN_007b579d(undefined8 *param_1,int param_2,undefined8 *param_3,int param_4,undefined4 param_5,
            uint param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar13;
  float fVar14;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar4 = -(uint)(0xc < param_6) & param_6 & 0xfffffffc;
  iVar3 = param_6 - uVar4;
  uVar4 = uVar4 >> 2;
  puVar5 = param_1;
  if (uVar4 != 0) {
    FUN_007b528f(param_5);
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      fVar6 = (float)*param_3;
      fVar7 = (float)((ulonglong)*param_3 >> 0x20);
      fVar8 = (float)*(undefined8 *)((int)param_3 + param_4);
      fVar9 = (float)((ulonglong)*(undefined8 *)((int)param_3 + param_4) >> 0x20);
      uVar1 = *(undefined8 *)((int)param_3 + param_4 * 2);
      uVar2 = *(undefined8 *)(param_4 * 3 + (int)param_3);
      fVar16 = (float)uVar1;
      fVar17 = (float)((ulonglong)uVar1 >> 0x20);
      fVar18 = (float)uVar2;
      fVar19 = (float)((ulonglong)uVar2 >> 0x20);
      auVar11._0_4_ = fVar6 * fStack_e0 + fVar7 * fStack_a0;
      auVar11._4_4_ = fVar8 * fStack_dc + fVar9 * fStack_9c;
      auVar11._8_4_ = fVar16 * fStack_d8 + fVar17 * fStack_98;
      auVar11._12_4_ = fVar18 * fStack_d4 + fVar19 * fStack_94;
      auVar12._4_4_ = auVar11._4_4_ + fStack_1c;
      auVar12._0_4_ = auVar11._0_4_ + fStack_20;
      auVar12._8_4_ = auVar11._8_4_ + fStack_18;
      auVar12._12_4_ = auVar11._12_4_ + fStack_14;
      auVar12 = rcpps(auVar11,auVar12);
      fVar10 = auVar12._0_4_;
      fVar13 = auVar12._4_4_;
      fVar14 = auVar12._8_4_;
      fVar15 = auVar12._12_4_;
      fVar10 = (fVar10 + fVar10) - fVar10 * (auVar11._0_4_ + fStack_20) * fVar10;
      fVar13 = (fVar13 + fVar13) - fVar13 * (auVar11._4_4_ + fStack_1c) * fVar13;
      fVar14 = (fVar14 + fVar14) - fVar14 * (auVar11._8_4_ + fStack_18) * fVar14;
      fVar15 = (fVar15 + fVar15) - fVar15 * (auVar11._12_4_ + fStack_14) * fVar15;
      *puVar5 = CONCAT44((fVar6 * fStack_100 + fVar7 * fStack_c0 + fStack_40) * fVar10,
                         (fVar6 * fStack_110 + fVar7 * fStack_d0 + fStack_50) * fVar10);
      *(ulonglong *)((int)puVar5 + param_2) =
           CONCAT44((fVar8 * fStack_fc + fVar9 * fStack_bc + fStack_3c) * fVar13,
                    (fVar8 * fStack_10c + fVar9 * fStack_cc + fStack_4c) * fVar13);
      *(ulonglong *)((int)puVar5 + param_2 * 2) =
           CONCAT44((fVar16 * fStack_f8 + fVar17 * fStack_b8 + fStack_38) * fVar14,
                    (fVar16 * fStack_108 + fVar17 * fStack_c8 + fStack_48) * fVar14);
      *(ulonglong *)(param_2 * 3 + (int)puVar5) =
           CONCAT44((fVar18 * fStack_f4 + fVar19 * fStack_b4 + fStack_34) * fVar15,
                    (fVar18 * fStack_104 + fVar19 * fStack_c4 + fStack_44) * fVar15);
      param_3 = (undefined8 *)((int)param_3 + param_4 * 4);
      puVar5 = (undefined8 *)((int)puVar5 + param_2 * 4);
    }
  }
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    thunk_FUN_00766562(puVar5,param_3,param_5);
    param_3 = (undefined8 *)((int)param_3 + param_4);
    puVar5 = (undefined8 *)((int)puVar5 + param_2);
  }
  return param_1;
}

