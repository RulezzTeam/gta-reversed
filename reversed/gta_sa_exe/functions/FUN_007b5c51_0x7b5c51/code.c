/*
 * Decompiled function
 * Entry address: 0x7b5c51
 * Signature: undefined FUN_007b5c51(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b528f @ 0x7b528f | (global)
 * CALLEE: FUN_007b7a7f @ 0x7b7a7f | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

undefined8 *
FUN_007b5c51(undefined8 *param_1,int param_2,undefined8 *param_3,int param_4,undefined4 param_5,
            uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  
  uVar9 = -(uint)(0xc < param_6) & param_6 & 0xfffffffc;
  iVar8 = param_6 - uVar9;
  uVar9 = uVar9 >> 2;
  puVar10 = param_1;
  if (uVar9 != 0) {
    FUN_007b528f(param_5);
    for (; uVar9 != 0; uVar9 = uVar9 - 1) {
      fVar6 = (float)*param_3;
      fVar14 = (float)((ulonglong)*param_3 >> 0x20);
      uVar5 = *(undefined8 *)((int)param_3 + param_4 * 2);
      fVar7 = (float)uVar5;
      fVar11 = (float)((ulonglong)uVar5 >> 0x20);
      fVar12 = (float)*(undefined8 *)((int)param_3 + param_4);
      fVar13 = (float)((ulonglong)*(undefined8 *)((int)param_3 + param_4) >> 0x20);
      uVar5 = *(undefined8 *)(param_4 * 3 + (int)param_3);
      fVar15 = (float)uVar5;
      fVar16 = (float)((ulonglong)uVar5 >> 0x20);
      fVar1 = *(float *)(param_4 * 3 + 8 + (int)param_3);
      fVar2 = *(float *)((int)param_3 + param_4 * 2 + 8);
      fVar3 = *(float *)(param_4 + 8 + (int)param_3);
      fVar4 = *(float *)(param_3 + 0xc);
      *puVar10 = CONCAT44(fVar6 * fStack_100 + fVar14 * fStack_c0 + fVar4 * fStack_80,
                          fVar6 * fStack_110 + fVar14 * fStack_d0 + fVar4 * fStack_90);
      *(ulonglong *)((int)puVar10 + param_2) =
           CONCAT44(fVar12 * fStack_fc + fVar13 * fStack_bc + fVar3 * fStack_7c,
                    fVar12 * fStack_10c + fVar13 * fStack_cc + fVar3 * fStack_8c);
      *(float *)(puVar10 + 0xc) = fVar6 * fStack_f0 + fVar14 * fStack_b0 + fVar4 * fStack_70;
      *(float *)(param_2 + 8 + (int)puVar10) =
           fVar12 * fStack_ec + fVar13 * fStack_ac + fVar3 * fStack_6c;
      *(ulonglong *)((int)puVar10 + param_2 * 2) =
           CONCAT44(fVar7 * fStack_f8 + fVar11 * fStack_b8 + fVar2 * fStack_78,
                    fVar7 * fStack_108 + fVar11 * fStack_c8 + fVar2 * fStack_88);
      *(ulonglong *)(param_2 * 3 + (int)puVar10) =
           CONCAT44(fVar15 * fStack_f4 + fVar16 * fStack_b4 + fVar1 * fStack_74,
                    fVar15 * fStack_104 + fVar16 * fStack_c4 + fVar1 * fStack_84);
      *(float *)((int)puVar10 + param_2 * 2 + 8) =
           fVar7 * fStack_e8 + fVar11 * fStack_a8 + fVar2 * fStack_68;
      *(float *)(param_2 * 3 + 8 + (int)puVar10) =
           fVar15 * fStack_e4 + fVar16 * fStack_a4 + fVar1 * fStack_64;
      param_3 = (undefined8 *)((int)param_3 + param_4 * 4);
      puVar10 = (undefined8 *)((int)puVar10 + param_2 * 4);
    }
  }
  for (; iVar8 != 0; iVar8 = iVar8 + -1) {
    FUN_007b7a7f(puVar10,param_3,param_5);
    param_3 = (undefined8 *)((int)param_3 + param_4);
    puVar10 = (undefined8 *)((int)puVar10 + param_2);
  }
  return param_1;
}

