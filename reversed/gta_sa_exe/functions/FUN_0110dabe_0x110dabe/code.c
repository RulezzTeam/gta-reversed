/*
 * Decompiled function
 * Entry address: 0x110dabe
 * Signature: undefined FUN_0110dabe(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0110dbdd @ 0x110dbdd | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7d100, 4) | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x176134ad | (global)
 * CALLEE: ? @ (const, 0x1, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char *[2] | char *[2
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 * TYPE: undefined * | undefined
 * TYPE: short * | short
 * TYPE: uint | uint
 * TYPE: undefined3 | undefined3
 * TYPE: float10 | float10
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Instruction at (ram,0x0110dc81) overlaps instruction at (ram,0x0110dc7d)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0110dc23) */

uint FUN_0110dabe(void)

{
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  code *pcVar6;
  int iVar7;
  undefined3 uVar8;
  int extraout_ECX;
  char *pcVar9;
  uint *puVar10;
  uint *puVar11;
  int unaff_EBP;
  uint uVar12;
  undefined1 *unaff_ESI;
  undefined1 *puVar13;
  undefined1 *unaff_EDI;
  undefined1 *puVar14;
  undefined2 in_SS;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  bool bVar18;
  byte bVar19;
  char cVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  char cVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  uint uVar31;
  uint uVar32;
  float10 extraout_ST0;
  undefined8 uVar33;
  undefined4 uStack_58;
  int iStack_54;
  char *apcStack_50 [2];
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  uStack_8 = 4;
  uStack_8 = (undefined4)((ulonglong)*(undefined8 *)(unaff_EBP + -0x988) >> 0x20);
  uStack_10 = 4;
  uStack_18 = 4;
  uStack_20 = 4;
  uStack_28 = 4;
  uStack_30 = 4;
  uStack_38 = 4;
  uStack_40 = 4;
  uStack_48 = 4;
  apcStack_50[0] = s_7001D877EE583B01956640C155660B5D_01542be0;
  iStack_54 = unaff_EBP + -0x888;
  cVar24 = SBORROW4((int)apcStack_50,4);
  cVar20 = (int)&iStack_54 < 0;
  bVar18 = &stack0x00000000 == &DAT_00000054;
  puVar10 = &uStack_58;
  uStack_58 = 0x110dbd3;
  uVar33 = FUN_0110dbdd();
  pcVar9 = (char *)((ulonglong)uVar33 >> 0x20);
  if (bVar18 || cVar24 != cVar20) {
    pcVar6 = (code *)swi(0xee);
    iVar7 = (*pcVar6)();
    uVar31 = *puVar10;
    puVar10[1] = puVar10[1] + 0xb4;
    *puVar10 = puVar10[1];
    uVar32 = *puVar10;
    iVar2 = *puVar10;
    *puVar10 = *puVar10 + -0xb1;
    puVar10[-1] = *puVar10;
    LOCK();
    puVar3 = (undefined4 *)puVar10[-1];
    puVar10[-1] = (uint)unaff_EDI;
    UNLOCK();
    puVar14 = (undefined1 *)*puVar3;
    puVar10[-2] = iVar7 + 0x277e3901 + (uint)((uVar31 & 1) != 0);
    *(undefined2 *)(puVar10 + -3) = in_SS;
    uVar12 = puVar10[-3];
    puVar10[-3] = (uint)((uVar31 & 0x4000) != 0) * 0x4000 | (uint)SBORROW4(iVar2,0xb1) * 0x800 |
                  (uint)((uVar31 & 0x400) != 0) * 0x400 | (uint)((uVar31 & 0x200) != 0) * 0x200 |
                  (uint)((uVar31 & 0x100) != 0) * 0x100 | (uint)((int)*puVar10 < 0) * 0x80 |
                  (uint)(*puVar10 == 0) * 0x40 | (uint)((uVar31 & 0x10) != 0) * 0x10 |
                  (uint)((POPCOUNT(*puVar10 & 0xff) & 1U) == 0) * 4 | (uint)(uVar32 < 0xb1) |
                  (uint)((uVar31 & 0x200000) != 0) * 0x200000 |
                  (uint)((uVar31 & 0x40000) != 0) * 0x40000;
    uVar32 = puVar10[-3];
    bVar26 = (uVar32 & 0x4000) != 0;
    bVar25 = (uVar32 & 0x800) != 0;
    bVar23 = (uVar32 & 0x200) != 0;
    bVar22 = (uVar32 & 0x100) != 0;
    bVar21 = (uVar32 & 0x80) != 0;
    bVar19 = (uVar32 & 0x40) != 0;
    bVar17 = (uVar32 & 0x10) != 0;
    bVar16 = (uVar32 & 4) != 0;
    bVar15 = (uVar32 & 1) != 0;
    bVar30 = (uVar32 & 0x200000) != 0;
    bVar27 = (uVar32 & 0x40000) != 0;
    puVar10[-2] = puVar10[-2];
    *(short *)(puVar10 + -3) = (short)uVar12;
    bVar29 = 0;
    bVar28 = 0;
    puVar11 = puVar10 + -4;
    puVar10[-4] = 0x110dc10;
    func_0x176134ad();
    *puVar11 = (uint)(bVar26 & 1) * 0x4000 | (uint)(bVar25 & 1) * 0x800 |
               (uint)((uVar32 & 0x400) != 0) * 0x400 | (uint)(bVar23 & 1) * 0x200 |
               (uint)(bVar22 & 1) * 0x100 | (uint)(bVar21 & 1) * 0x80 | (uint)(bVar19 & 1) * 0x40 |
               (uint)(bVar17 & 1) * 0x10 | (uint)(bVar16 & 1) * 4 | (uint)(bVar15 & 1) |
               (uint)(bVar30 & 1) * 0x200000 | (uint)(bVar29 & 1) * 0x100000 |
               (uint)(bVar28 & 1) * 0x80000 | (uint)(bVar27 & 1) * 0x40000;
    uVar32 = puVar11[1];
    puVar10 = puVar11 + -7;
    puVar11[1] = 0x6893f15;
    *puVar11 = 0x2007b;
    puVar13 = unaff_ESI;
  }
  else {
    *pcVar9 = *pcVar9 + (char)uVar33;
    *(char *)(extraout_ECX + -0x42e7db94) =
         *(char *)(extraout_ECX + -0x42e7db94) + (char)extraout_ECX;
    puVar13 = unaff_ESI + 1;
    uVar4 = *unaff_ESI;
    uVar8 = (undefined3)((ulonglong)uVar33 >> 8);
    *(int *)CONCAT31(uVar8,uVar4) = (int)ROUND(extraout_ST0);
    *(int *)(extraout_ECX + -0x76ebdb8c) = *(int *)(extraout_ECX + -0x76ebdb8c) + extraout_ECX;
    puVar14 = unaff_EDI + 1;
    uVar5 = in((short)((ulonglong)uVar33 >> 0x20));
    *unaff_EDI = uVar5;
    uVar32 = CONCAT31(uVar8,uVar4) & 0xffffff20;
  }
  *(int *)((int)puVar10 + 0x18) = unaff_EBP;
  *(undefined1 **)((int)puVar10 + 0x14) = puVar13;
  *(undefined4 *)((int)puVar10 + 0x20) = 0x110dbac;
  uVar12 = 0;
  do {
    uVar12 = uVar12 ^ **(uint **)((int)puVar10 + 0x20);
    *(int *)((int)puVar10 + 0x20) = *(int *)((int)puVar10 + 0x20) + 4;
    psVar1 = (short *)((int)puVar10 + 0x1c);
    *psVar1 = *psVar1 + -1;
  } while (*psVar1 != 0);
  LOCK();
  *(undefined1 **)((int)puVar10 + 0x24) = puVar14 + uVar12;
  UNLOCK();
  *(undefined4 *)((int)puVar10 + 0x28) = 0x880004c2;
  return uVar32;
}

