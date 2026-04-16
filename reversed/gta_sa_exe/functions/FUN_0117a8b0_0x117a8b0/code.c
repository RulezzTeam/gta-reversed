/*
 * Decompiled function
 * Entry address: 0x117a8b0
 * Signature: undefined FUN_0117a8b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01171079 @ 0x1171079 | (global)
 * CALLEE: FUN_01170e8c @ 0x1170e8c | (global)
 * CALLEE: FUN_01167130 @ 0x1167130 | (global)
 * CALLEE: FUN_011670e0 @ 0x11670e0 | (global)
 * CALLEE: FUN_01178ac9 @ 0x1178ac9 | (global)
 * CALLEE: ? @ 0x176802a1 | (global)
 * CALLEE: ? @ 0x84b402b9 | (global)
 * CALLEE: ? @ (const, 0x1, 4) | (global)
 * TYPE: byte | byte
 * TYPE: undefined6 | undefined6
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: short * | short
 */

/* WARNING: Instruction at (ram,0x0117aa85) overlaps instruction at (ram,0x0117aa82)
    */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_0117a8b0(int *param_1,int param_2,int *param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  short *psVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_EBX;
  int *piVar8;
  undefined4 *puVar9;
  int **ppiVar10;
  undefined1 *puVar11;
  uint *puVar12;
  uint *puVar13;
  int unaff_EDI;
  undefined2 in_SS;
  undefined2 uVar14;
  byte bVar15;
  char cVar16;
  byte bVar17;
  byte in_AF;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte in_TF;
  byte bVar21;
  byte in_IF;
  byte bVar22;
  byte bVar23;
  byte in_NT;
  byte bVar24;
  byte in_AC;
  byte bVar25;
  byte in_VIF;
  byte bVar26;
  byte in_VIP;
  byte bVar27;
  byte in_ID;
  byte bVar28;
  undefined6 uVar29;
  undefined4 uStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iStack_8 = 4;
  if (param_5 == 0) {
    uStack_10 = *(undefined4 *)(param_1[param_2] + 4);
    piStack_14 = param_3;
    piStack_18 = param_1;
    ppiVar10 = &piStack_1c;
    piStack_1c = (int *)0x117a99a;
    iStack_8 = FUN_01178ac9();
    puVar11 = (undefined1 *)((int)ppiVar10 + 0xc);
  }
  else {
    uStack_c = 0;
    uStack_10 = param_4;
    piStack_14 = *(int **)(param_1[param_2] + 4);
    piStack_18 = param_3;
    piStack_1c = param_1;
    puVar9 = &uStack_20;
    uStack_20 = 0x117a904;
    uStack_c = FUN_01171079();
    puVar11 = (undefined1 *)((int)puVar9 + 0xc);
    *(undefined4 *)((int)puVar9 + 0xc) = 0x117a90f;
    uVar5 = FUN_01170e8c();
    uVar5 = uVar5 & 0x80000001;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
    }
    if (uVar5 == 0) {
      *(undefined4 *)(puVar11 + -4) = uStack_c;
      *(undefined4 *)(puVar11 + -8) = *(undefined4 *)(param_1[param_2] + 4);
      *(undefined4 *)(puVar11 + -0xc) = 0xaf;
      *(undefined4 *)(puVar11 + -0x10) = 0x117a95d;
      iStack_8 = FUN_011670e0();
    }
    else {
      *(undefined4 *)(puVar11 + -4) = *(undefined4 *)(param_1[param_2] + 4);
      *(undefined4 *)(puVar11 + -8) = uStack_c;
      *(undefined4 *)(puVar11 + -0xc) = 0xf9;
      *(undefined4 *)(puVar11 + -0x10) = 0x117a93a;
      iStack_8 = FUN_01167130();
    }
    param_1[*param_3] = iStack_8;
    *param_3 = *param_3 + 1;
  }
  *(int *)(param_1[param_2] + 4) = iStack_8;
  uVar7 = (*(int *)param_1[param_2] << 0x1e) >> 0x1e & 2;
  uVar5 = *(uint *)param_1[param_2];
  uVar6 = uVar5 & 0xfffffffc | uVar7;
  *(uint *)param_1[param_2] = uVar6;
  *(uint *)(puVar11 + -4) = uVar6;
  *(undefined2 *)(puVar11 + -8) = in_SS;
  uVar14 = *(undefined2 *)(puVar11 + -8);
  *(uint *)(puVar11 + -8) =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((int)uVar6 < 0) * 0x80 | (uint)(uVar6 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(uVar5 & 0xfc | uVar7) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar5 = *(uint *)(puVar11 + -8);
  bVar24 = (uVar5 & 0x4000) != 0;
  bVar23 = (uVar5 & 0x800) != 0;
  bVar22 = (uVar5 & 0x200) != 0;
  bVar21 = (uVar5 & 0x100) != 0;
  bVar20 = (uVar5 & 0x80) != 0;
  bVar19 = (uVar5 & 0x40) != 0;
  bVar18 = (uVar5 & 0x10) != 0;
  bVar17 = (uVar5 & 4) != 0;
  bVar15 = (uVar5 & 1) != 0;
  bVar28 = (uVar5 & 0x200000) != 0;
  bVar25 = (uVar5 & 0x40000) != 0;
  bVar27 = 0;
  bVar26 = 0;
  *(undefined4 *)(puVar11 + -4) = *(undefined4 *)(puVar11 + -4);
  *(undefined2 *)(puVar11 + -8) = uVar14;
  puVar12 = (uint *)(puVar11 + -0xc);
  *(undefined4 *)(puVar11 + -0xc) = 0x117aa04;
  func_0x176802a1();
  *puVar12 = (uint)(bVar24 & 1) * 0x4000 | (uint)(bVar23 & 1) * 0x800 |
             (uint)((uVar5 & 0x400) != 0) * 0x400 | (uint)(bVar22 & 1) * 0x200 |
             (uint)(bVar21 & 1) * 0x100 | (uint)(bVar20 & 1) * 0x80 | (uint)(bVar19 & 1) * 0x40 |
             (uint)(bVar18 & 1) * 0x10 | (uint)(bVar17 & 1) * 4 | (uint)(bVar15 & 1) |
             (uint)(bVar28 & 1) * 0x200000 | (uint)(bVar27 & 1) * 0x100000 |
             (uint)(bVar26 & 1) * 0x80000 | (uint)(bVar25 & 1) * 0x40000;
  uVar5 = *puVar12;
  puVar12[1] = (uint)((uVar5 & 0x4000) != 0) * 0x4000 | (uint)((uVar5 & 0x800) != 0) * 0x800 |
               (uint)((uVar5 & 0x400) != 0) * 0x400 | (uint)((uVar5 & 0x200) != 0) * 0x200 |
               (uint)((uVar5 & 0x100) != 0) * 0x100 | (uint)((uVar5 & 0x80) != 0) * 0x80 |
               (uint)((uVar5 & 0x40) != 0) * 0x40 | (uint)((uVar5 & 0x10) != 0) * 0x10 |
               (uint)((uVar5 & 4) != 0) * 4 | (uint)((uVar5 & 1) != 0) |
               (uint)((uVar5 & 0x200000) != 0) * 0x200000 | (uint)((uVar5 & 0x40000) != 0) * 0x40000
  ;
  cVar16 = puVar12 + 1 < &DAT_00000014;
  *puVar12 = 0x87c75d9e;
  puVar12[-1] = 0x3f;
  puVar13 = puVar12 + -5;
  puVar12[-5] = 0x117aa1c;
  uVar29 = func_0x84b402b9();
  cVar4 = in((short)((uint6)uVar29 >> 0x20));
  *(undefined4 *)(unaff_EDI + 0xc2444c7) = 0x3f;
  *(undefined4 *)((int)puVar13 + 0xd) = unaff_EBX;
  piVar8 = (int *)0x117a9ec;
  puVar1 = (uint *)((int)puVar13 + 0x15);
  *puVar1 = *puVar1 >> 0x10 | *puVar1 << 0x10;
  *(uint *)((int)puVar13 + 9) =
       CONCAT31((int3)((uint6)uVar29 >> 8),cVar4 + -0x39 + cVar16) & 0xffffff10;
  do {
    *(int *)((int)puVar13 + 0x15) = *(int *)((int)puVar13 + 0x15) + *piVar8;
    piVar8 = piVar8 + 1;
    psVar2 = (short *)((int)puVar13 + 0x11);
    *psVar2 = *psVar2 + -1;
  } while (*psVar2 != 0);
  *(byte *)((int)puVar13 + 0x15) = *(byte *)((int)puVar13 + 0x15) | 1;
  uVar3 = *(undefined4 *)((int)puVar13 + 0x15);
  *(undefined4 *)((int)puVar13 + 0x15) = *(undefined4 *)((int)puVar13 + 0x19);
  *(undefined4 *)((int)puVar13 + 0x19) = uVar3;
  uVar5 = *(uint *)((int)puVar13 + 0x15);
  if ((uVar5 & 0x40) == 0 && ((uVar5 & 0x800) != 0) == ((uVar5 & 0x80) != 0)) {
    *(undefined **)((int)puVar13 + 0x19) = &DAT_010e4380 + *(int *)((int)puVar13 + 0x19);
    *(int *)((int)puVar13 + 0x19) = *(int *)((int)puVar13 + 0x19) + 0x93fc3;
    return *(undefined4 *)((int)puVar13 + 9);
  }
  *(undefined **)((int)puVar13 + 0x19) = &DAT_010c196b + *(int *)((int)puVar13 + 0x19);
  *(int *)((int)puVar13 + 0x19) = *(int *)((int)puVar13 + 0x19) + 0xb69c3;
  return *(undefined4 *)((int)puVar13 + 9);
}

