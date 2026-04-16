/*
 * Decompiled function
 * Entry address: 0x117aad0
 * Signature: undefined FUN_0117aad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01171079 @ 0x1171079 | (global)
 * CALLEE: FUN_01170e8c @ 0x1170e8c | (global)
 * CALLEE: FUN_01167130 @ 0x1167130 | (global)
 * CALLEE: FUN_011670e0 @ 0x11670e0 | (global)
 * CALLEE: FUN_01178ac9 @ 0x1178ac9 | (global)
 * CALLEE: ? @ 0x176804c1 | (global)
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x0117aca8) overlaps instruction at (ram,0x0117aca5)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0117ac37) */
/* WARNING: Removing unreachable block (ram,0x0117acb0) */

undefined4 FUN_0117aad0(int *param_1,int param_2,int *param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int **ppiVar7;
  undefined1 *puVar8;
  uint *puVar9;
  uint unaff_ESI;
  uint unaff_EDI;
  int *piVar10;
  undefined2 in_SS;
  undefined2 uVar11;
  byte bVar12;
  byte bVar13;
  byte in_AF;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte in_TF;
  byte bVar17;
  byte in_IF;
  byte bVar18;
  byte bVar19;
  byte in_NT;
  byte bVar20;
  byte in_AC;
  byte bVar21;
  byte in_VIF;
  byte bVar22;
  byte in_VIP;
  byte bVar23;
  byte in_ID;
  byte bVar24;
  undefined4 uStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iStack_8 = 4;
  if (param_5 == 0) {
    uStack_10 = *(undefined4 *)(param_1[param_2] + 8);
    piStack_14 = param_3;
    piStack_18 = param_1;
    ppiVar7 = &piStack_1c;
    piStack_1c = (int *)0x117abba;
    iStack_8 = FUN_01178ac9();
    puVar8 = (undefined1 *)((int)ppiVar7 + 0xc);
  }
  else {
    uStack_c = 0;
    uStack_10 = param_4;
    piStack_14 = *(int **)(param_1[param_2] + 4);
    piStack_18 = param_3;
    piStack_1c = param_1;
    puVar6 = &uStack_20;
    uStack_20 = 0x117ab24;
    uStack_c = FUN_01171079();
    puVar8 = (undefined1 *)((int)puVar6 + 0xc);
    *(undefined4 *)((int)puVar6 + 0xc) = 0x117ab2f;
    uVar3 = FUN_01170e8c();
    uVar3 = uVar3 & 0x80000001;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    if (uVar3 == 0) {
      *(undefined4 *)(puVar8 + -4) = uStack_c;
      *(undefined4 *)(puVar8 + -8) = *(undefined4 *)(param_1[param_2] + 8);
      *(undefined4 *)(puVar8 + -0xc) = 0xaf;
      *(undefined4 *)(puVar8 + -0x10) = 0x117ab7d;
      iStack_8 = FUN_011670e0();
    }
    else {
      *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(param_1[param_2] + 8);
      *(undefined4 *)(puVar8 + -8) = uStack_c;
      *(undefined4 *)(puVar8 + -0xc) = 0xf9;
      *(undefined4 *)(puVar8 + -0x10) = 0x117ab5a;
      iStack_8 = FUN_01167130();
    }
    param_1[*param_3] = iStack_8;
    *param_3 = *param_3 + 1;
  }
  *(int *)(param_1[param_2] + 8) = iStack_8;
  uVar5 = (*(int *)param_1[param_2] << 0x1e) >> 0x1e & 1;
  uVar3 = *(uint *)param_1[param_2];
  uVar4 = uVar3 & 0xfffffffc | uVar5;
  *(uint *)param_1[param_2] = uVar4;
  *(uint *)(puVar8 + -4) = uVar4;
  *(undefined2 *)(puVar8 + -8) = in_SS;
  uVar11 = *(undefined2 *)(puVar8 + -8);
  *(uint *)(puVar8 + -8) =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((int)uVar4 < 0) * 0x80 | (uint)(uVar4 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(uVar3 & 0xfc | uVar5) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar3 = *(uint *)(puVar8 + -8);
  bVar20 = (uVar3 & 0x4000) != 0;
  bVar19 = (uVar3 & 0x800) != 0;
  bVar18 = (uVar3 & 0x200) != 0;
  bVar17 = (uVar3 & 0x100) != 0;
  bVar16 = (uVar3 & 0x80) != 0;
  bVar15 = (uVar3 & 0x40) != 0;
  bVar14 = (uVar3 & 0x10) != 0;
  bVar13 = (uVar3 & 4) != 0;
  bVar12 = (uVar3 & 1) != 0;
  bVar24 = (uVar3 & 0x200000) != 0;
  bVar21 = (uVar3 & 0x40000) != 0;
  bVar23 = 0;
  bVar22 = 0;
  *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(puVar8 + -4);
  *(undefined2 *)(puVar8 + -8) = uVar11;
  puVar9 = (uint *)(puVar8 + -0xc);
  *(undefined4 *)(puVar8 + -0xc) = 0x117ac24;
  func_0x176804c1();
  *puVar9 = (uint)(bVar20 & 1) * 0x4000 | (uint)(bVar19 & 1) * 0x800 |
            (uint)((uVar3 & 0x400) != 0) * 0x400 | (uint)(bVar18 & 1) * 0x200 |
            (uint)(bVar17 & 1) * 0x100 | (uint)(bVar16 & 1) * 0x80 | (uint)(bVar15 & 1) * 0x40 |
            (uint)(bVar14 & 1) * 0x10 | (uint)(bVar13 & 1) * 4 | (uint)(bVar12 & 1) |
            (uint)(bVar24 & 1) * 0x200000 | (uint)(bVar23 & 1) * 0x100000 |
            (uint)(bVar22 & 1) * 0x80000 | (uint)(bVar21 & 1) * 0x40000;
  uVar3 = *puVar9;
  uVar2 = puVar9[1];
  puVar9[1] = (uint)((uVar3 & 0x4000) != 0) * 0x4000 | (uint)((uVar3 & 0x800) != 0) * 0x800 |
              (uint)((uVar3 & 0x400) != 0) * 0x400 | (uint)((uVar3 & 0x200) != 0) * 0x200 |
              (uint)((uVar3 & 0x100) != 0) * 0x100 | (uint)((uVar3 & 0x80) != 0) * 0x80 |
              (uint)((uVar3 & 0x40) != 0) * 0x40 | (uint)((uVar3 & 0x10) != 0) * 0x10 |
              (uint)((uVar3 & 4) != 0) * 4 | (uint)((uVar3 & 1) != 0) |
              (uint)((uVar3 & 0x200000) != 0) * 0x200000 | (uint)((uVar3 & 0x40000) != 0) * 0x40000;
  *puVar9 = 0x6a7a35d4;
  puVar9[-1] = 0x10036;
  puVar9[-2] = unaff_EDI;
  piVar10 = (int *)0x117ac0c;
  *puVar9 = *puVar9 >> 0x10 | *puVar9 << 0x10;
  puVar9[-3] = unaff_ESI;
  do {
    *puVar9 = *puVar9 + *piVar10;
    piVar10 = piVar10 + 1;
    puVar1 = puVar9 + -1;
    *(short *)puVar1 = (short)*puVar1 + -1;
  } while ((short)*puVar1 != 0);
  *(byte *)puVar9 = (byte)*puVar9 & 0xfe;
  uVar3 = *puVar9;
  *puVar9 = puVar9[1];
  puVar9[1] = uVar3;
  if ((*puVar9 & 1) == 0) {
    puVar9[1] = (uint)(&DAT_010f8af3 + puVar9[1]);
    puVar9[1] = puVar9[1] + 0x80cc3;
    return uVar2;
  }
  puVar9[1] = (uint)(&DAT_010bfcde + puVar9[1]);
  puVar9[1] = puVar9[1] + 0xb9ac3;
  return uVar2;
}

