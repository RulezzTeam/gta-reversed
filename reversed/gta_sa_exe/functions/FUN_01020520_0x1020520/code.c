/*
 * Decompiled function
 * Entry address: 0x1020520
 * Signature: undefined FUN_01020520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3c0e0 @ 0xe3c0e0 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * CALLEE: FUN_00e3bd50 @ 0xe3bd50 | (global)
 * CALLEE: FUN_01020602 @ 0x1020602 | (global)
 * CALLEE: ? @ (const, 0x2, 4) | (global)
 * CALLEE: ? @ (const, 0x64, 4) | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x17525ed3 | (global)
 * CALLEE: FUN_010207bd @ 0x10207bd | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[10] | undefined1[10
 * TYPE: undefined6 | undefined6
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: void * | void
 */

/* WARNING: Instruction at (ram,0x0102069f) overlaps instruction at (ram,0x0102069b)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x01020649) */

uint FUN_01020520(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int extraout_ECX;
  undefined4 unaff_EBX;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  uint unaff_EDI;
  undefined2 in_SS;
  byte bVar9;
  byte bVar10;
  byte in_AF;
  byte bVar11;
  byte bVar12;
  char in_SF;
  byte bVar13;
  byte in_TF;
  byte bVar14;
  byte in_IF;
  byte bVar15;
  char in_OF;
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
  unkbyte10 extraout_ST1;
  undefined8 uVar22;
  undefined6 uVar23;
  undefined4 uStack_88;
  int *piStack_84;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  if (in_OF == in_SF) {
    puStack_c = &DAT_012c0b75;
    pvStack_10 = ExceptionList;
    uStack_8 = 1;
    piStack_84 = (int *)0x0;
    uStack_88 = 0x102073c;
    ExceptionList = &pvStack_10;
    FUN_00e3c0e0();
    uStack_8._0_1_ = 2;
    piStack_84 = (int *)0x0;
    uStack_88 = 0x1020753;
    FUN_00e3c0e0();
    uStack_8 = CONCAT31(uStack_8._1_3_,3);
    piStack_84 = (int *)0x1020768;
    iVar2 = FUN_012431c0();
    piStack_84 = (int *)0x102077b;
    iVar3 = FUN_012431c0();
    piStack_84 = (int *)(iVar2 + iVar3 * 100);
    uStack_88 = 0x1020797;
    FUN_00e3bd50();
    piStack_84 = (int *)0x10207a8;
    piStack_84 = (int *)FUN_012431c0();
    piVar7 = &uStack_88;
    uStack_88 = 0x10207b3;
    uVar22 = FUN_010207bd();
    piVar8 = (int *)((int)((ulonglong)uVar22 >> 0x20) + 0x5c + (int)&stack0xfffffffc * 2);
    *piVar8 = *piVar8 + extraout_ECX;
    *piVar7 = *piVar7 + 0x36;
    piVar7[-1] = *piVar7;
    piVar7[-1] = piVar7[-1] + -0x33;
    piVar7[-2] = piVar7[-1];
    LOCK();
    piVar8 = (int *)piVar7[-2];
    piVar7[-2] = unaff_EBX;
    UNLOCK();
    LOCK();
    piVar7[-2] = *piVar8 + 0x2696;
    UNLOCK();
    piVar7[-1] = 0xea0004c2;
    return (uint)uVar22;
  }
  puStack_c = &DAT_012c0b75;
  pvStack_10 = ExceptionList;
  uStack_8 = 1;
  piStack_84 = (int *)0x0;
  uStack_88 = 0x1020582;
  ExceptionList = &pvStack_10;
  FUN_00e3c0e0();
  uStack_8._0_1_ = 2;
  piStack_84 = (int *)0x0;
  uStack_88 = 0x1020599;
  FUN_00e3c0e0();
  uStack_8 = CONCAT31(uStack_8._1_3_,3);
  piStack_84 = (int *)0x10205ae;
  iVar2 = FUN_012431c0();
  piStack_84 = (int *)0x10205c1;
  iVar3 = FUN_012431c0();
  piVar8 = (int *)(iVar2 + iVar3 * 100);
  uStack_88 = 0x10205dd;
  piStack_84 = piVar8;
  FUN_00e3bd50();
  piStack_84 = (int *)0x10205ee;
  piStack_84 = (int *)FUN_012431c0();
  piVar5 = &uStack_88;
  uStack_88 = 0x10205f9;
  uVar23 = FUN_01020602();
  iVar3 = *piVar8;
  out((short)((uint6)uVar23 >> 0x20),(int)uVar23);
  ffree(extraout_ST1);
  *piVar5 = *piVar5 + 0xae;
  piVar5[-1] = *piVar5;
  uVar4 = piVar5[-1];
  iVar2 = piVar5[-1];
  piVar5[-1] = piVar5[-1] + -0xac;
  piVar5[-2] = piVar5[-1];
  LOCK();
  piVar8 = (int *)piVar5[-2];
  piVar5[-2] = iVar3 * 0x115b033;
  UNLOCK();
  iVar3 = *piVar8;
  piVar5[-3] = (int)uVar23;
  *(undefined2 *)(piVar5 + -4) = in_SS;
  iVar1 = piVar5[-4];
  piVar5[-4] = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(iVar2,0xac) * 0x800 |
               (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)(piVar5[-1] < 0) * 0x80
               | (uint)(piVar5[-1] == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
               (uint)((POPCOUNT(piVar5[-1] & 0xff) & 1U) == 0) * 4 | (uint)(uVar4 < 0xac) |
               (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
               (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar4 = piVar5[-4];
  bVar17 = (uVar4 & 0x4000) != 0;
  bVar16 = (uVar4 & 0x800) != 0;
  bVar15 = (uVar4 & 0x200) != 0;
  bVar14 = (uVar4 & 0x100) != 0;
  bVar13 = (uVar4 & 0x80) != 0;
  bVar12 = (uVar4 & 0x40) != 0;
  bVar11 = (uVar4 & 0x10) != 0;
  bVar10 = (uVar4 & 4) != 0;
  bVar9 = (uVar4 & 1) != 0;
  bVar21 = (uVar4 & 0x200000) != 0;
  bVar18 = (uVar4 & 0x40000) != 0;
  bVar20 = 0;
  bVar19 = 0;
  piVar5[-3] = piVar5[-3];
  *(short *)(piVar5 + -4) = (short)iVar1;
  puVar6 = (uint *)(piVar5 + -5);
  piVar5[-5] = 0x1020636;
  func_0x17525ed3();
  *puVar6 = (uint)(bVar17 & 1) * 0x4000 | (uint)(bVar16 & 1) * 0x800 |
            (uint)((uVar4 & 0x400) != 0) * 0x400 | (uint)(bVar15 & 1) * 0x200 |
            (uint)(bVar14 & 1) * 0x100 | (uint)(bVar13 & 1) * 0x80 | (uint)(bVar12 & 1) * 0x40 |
            (uint)(bVar11 & 1) * 0x10 | (uint)(bVar10 & 1) * 4 | (uint)(bVar9 & 1) |
            (uint)(bVar21 & 1) * 0x200000 | (uint)(bVar20 & 1) * 0x100000 |
            (uint)(bVar19 & 1) * 0x80000 | (uint)(bVar18 & 1) * 0x40000;
  uVar4 = puVar6[1];
  puVar6[1] = 0xf3a0a46e;
  *puVar6 = 0x20079;
  puVar6[-1] = uVar4;
  puVar6[-2] = unaff_EDI;
  puVar6[1] = 0x10205d0;
  uVar4 = 0;
  do {
    uVar4 = uVar4 ^ *(uint *)puVar6[1];
    puVar6[1] = puVar6[1] + 4;
    *(short *)puVar6 = (short)*puVar6 + -1;
  } while ((short)*puVar6 != 0);
  LOCK();
  puVar6[2] = iVar3 + uVar4;
  UNLOCK();
  puVar6[3] = 0xc00004c2;
  return puVar6[-1];
}

