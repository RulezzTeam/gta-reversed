/*
 * Decompiled function
 * Entry address: 0x11f68a0
 * Signature: undefined FUN_011f68a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3c0e0 @ 0xe3c0e0 | (global)
 * CALLEE: FUN_011da800 @ 0x11da800 | (global)
 * CALLEE: ? @ 0x176fc24c | (global)
 * CALLEE: ? @ 0x176fc264 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 */

/* WARNING: Instruction at (ram,0x011f698d) overlaps instruction at (ram,0x011f698a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x011f69da) */

int FUN_011f68a0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar7;
  undefined2 in_SS;
  undefined2 uVar8;
  byte bVar9;
  byte bVar10;
  byte in_AF;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte in_TF;
  byte bVar14;
  byte in_IF;
  byte bVar15;
  byte bVar16;
  byte in_NT;
  byte bVar17;
  byte in_AC;
  byte bVar18;
  byte in_VIF;
  byte bVar19;
  byte in_VIP;
  byte bVar20;
  byte in_ID;
  byte bVar21;
  uint uVar22;
  undefined4 uStack_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  undefined1 auStack_64 [68];
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_012d4d76;
  pvStack_10 = ExceptionList;
  uStack_14 = 0x68;
  uStack_8 = 0;
  uStack_80 = 0;
  puStack_84 = (undefined1 *)0x11f68f3;
  ExceptionList = &pvStack_10;
  FUN_00e3c0e0();
  uStack_8 = CONCAT31(uStack_8._1_3_,1);
  uStack_80 = param_1;
  puStack_84 = auStack_64;
  puVar4 = &uStack_88;
  uStack_88 = 0x11f692c;
  piVar3 = (int *)FUN_011da800();
  iVar1 = *piVar3;
  iStack_20 = iVar1;
  iStack_1c = piVar3[1];
  iStack_18 = piVar3[2];
  uStack_14 = 0;
  *(undefined4 *)((int)puVar4 + -4) = unaff_EDI;
  uVar7 = *(uint *)((int)puVar4 + -4);
  *(undefined4 *)((int)puVar4 + -4) = 0x3745;
  if (iVar1 != 6) {
    *(int *)((int)puVar4 + -4) = *(int *)((int)puVar4 + -4) + 0x117de3c;
    *(int *)((int)puVar4 + -4) = *(int *)((int)puVar4 + -4) + 0x754c3;
    return iVar1;
  }
  *(undefined4 *)((int)puVar4 + -8) = 6;
  *(undefined2 *)((int)puVar4 + -0xc) = in_SS;
  uVar8 = *(undefined2 *)((int)puVar4 + -0xc);
  *(uint *)((int)puVar4 + -0xc) =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40 |
       (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
       (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar22 = *(uint *)((int)puVar4 + -0xc);
  bVar17 = (uVar22 & 0x4000) != 0;
  bVar16 = (uVar22 & 0x800) != 0;
  bVar15 = (uVar22 & 0x200) != 0;
  bVar14 = (uVar22 & 0x100) != 0;
  bVar13 = (uVar22 & 0x80) != 0;
  bVar12 = (uVar22 & 0x40) != 0;
  bVar11 = (uVar22 & 0x10) != 0;
  bVar10 = (uVar22 & 4) != 0;
  bVar9 = (uVar22 & 1) != 0;
  bVar21 = (uVar22 & 0x200000) != 0;
  bVar18 = (uVar22 & 0x40000) != 0;
  bVar20 = 0;
  bVar19 = 0;
  *(undefined4 *)((int)puVar4 + -8) = *(undefined4 *)((int)puVar4 + -8);
  *(undefined2 *)((int)puVar4 + -0xc) = uVar8;
  puVar5 = (uint *)((int)puVar4 + -0x10);
  *(undefined4 *)((int)puVar4 + -0x10) = 0x11f69af;
  func_0x176fc24c();
  uVar2 = *puVar5;
  *puVar5 = (uint)(bVar17 & 1) * 0x4000 | (uint)(bVar16 & 1) * 0x800 |
            (uint)((uVar22 & 0x400) != 0) * 0x400 | (uint)(bVar15 & 1) * 0x200 |
            (uint)(bVar14 & 1) * 0x100 | (uint)(bVar13 & 1) * 0x80 | (uint)(bVar12 & 1) * 0x40 |
            (uint)(bVar11 & 1) * 0x10 | (uint)(bVar10 & 1) * 4 | (uint)(bVar9 & 1) |
            (uint)(bVar21 & 1) * 0x200000 | (uint)(bVar20 & 1) * 0x100000 |
            (uint)(bVar19 & 1) * 0x80000 | (uint)(bVar18 & 1) * 0x40000;
  uVar22 = *puVar5;
  bVar17 = (uVar22 & 0x4000) != 0;
  bVar16 = (uVar22 & 0x800) != 0;
  bVar15 = (uVar22 & 0x200) != 0;
  bVar14 = (uVar22 & 0x100) != 0;
  bVar13 = (uVar22 & 0x80) != 0;
  bVar12 = (uVar22 & 0x40) != 0;
  bVar11 = (uVar22 & 0x10) != 0;
  bVar10 = (uVar22 & 4) != 0;
  bVar9 = (uVar22 & 1) != 0;
  bVar21 = (uVar22 & 0x200000) != 0;
  bVar18 = (uVar22 & 0x40000) != 0;
  bVar20 = 0;
  bVar19 = 0;
  puVar5[1] = puVar5[1];
  *(short *)puVar5 = (short)uVar2;
  puVar6 = puVar5 + -1;
  puVar5[-1] = 0x11f69c7;
  func_0x176fc264();
  *puVar6 = (uint)(bVar17 & 1) * 0x4000 | (uint)(bVar16 & 1) * 0x800 |
            (uint)((uVar22 & 0x400) != 0) * 0x400 | (uint)(bVar15 & 1) * 0x200 |
            (uint)(bVar14 & 1) * 0x100 | (uint)(bVar13 & 1) * 0x80 | (uint)(bVar12 & 1) * 0x40 |
            (uint)(bVar11 & 1) * 0x10 | (uint)(bVar10 & 1) * 4 | (uint)(bVar9 & 1) |
            (uint)(bVar21 & 1) * 0x200000 | (uint)(bVar20 & 1) * 0x100000 |
            (uint)(bVar19 & 1) * 0x80000 | (uint)(bVar18 & 1) * 0x40000;
  iVar1 = puVar6[1];
  puVar6[1] = 0xf0ab5339;
                    /* WARNING: Bad instruction - Truncating control flow here */
  *puVar6 = 0x20078;
  puVar6[-1] = uVar7;
  puVar6[-2] = unaff_ESI;
  puVar6[1] = 0x11f6964;
  uVar7 = 0;
  do {
    uVar7 = uVar7 ^ *(uint *)puVar6[1];
    puVar6[1] = puVar6[1] + 4;
    *(short *)puVar6 = (short)*puVar6 + -1;
  } while ((short)*puVar6 != 0);
  if ((int)uVar7 < 0xfb2) {
    puVar6[2] = puVar6[2] + 0x11b26d8;
    puVar6[2] = puVar6[2] + 0x40cc3;
    return iVar1;
  }
  return iVar1;
}

