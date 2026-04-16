/*
 * Decompiled function
 * Entry address: 0xd3ee1b
 * Signature: undefined FUN_00d3ee1b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108a540 @ 0x108a540 | (global)
 * CALLEE: ? @ 0x17244746 | (global)
 * CALLEE: ? @ 0x1724475e | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* WARNING: Instruction at (ram,0x00d3ee89) overlaps instruction at (ram,0x00d3ee86)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00d3eed4) */

int FUN_00d3ee1b(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_EDX;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint unaff_EBP;
  uint unaff_EDI;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  byte in_AF;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte in_TF;
  byte bVar13;
  byte in_IF;
  byte bVar14;
  byte bVar15;
  byte in_NT;
  byte bVar16;
  byte in_AC;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte in_ID;
  byte bVar20;
  uint uVar21;
  undefined1 auStack_4 [4];
  
  uVar2 = FUN_0108a540();
  *(undefined4 *)(unaff_EBP - 0x5a00) = uVar2;
  if (unaff_EBP - 0x4ecc != 0) {
    return unaff_EBP - 0x4ecc;
  }
  bVar8 = (in_NT & 1) != 0;
  bVar18 = 0;
  bVar9 = (in_IF & 1) != 0;
  bVar10 = (in_TF & 1) != 0;
  bVar17 = 0;
  bVar11 = 1;
  bVar12 = (in_AF & 1) != 0;
  bVar13 = 1;
  bVar16 = 0;
  bVar14 = (in_ID & 1) != 0;
  bVar15 = (in_AC & 1) != 0;
  bVar20 = 0;
  bVar19 = 0;
  puVar4 = (uint *)auStack_4;
  func_0x17244746();
  uVar7 = *puVar4;
  *puVar4 = (uint)(bVar8 & 1) * 0x4000 | (uint)(bVar18 & 1) * 0x800 | (uint)(bVar9 & 1) * 0x200 |
            (uint)(bVar10 & 1) * 0x100 | (uint)(bVar17 & 1) * 0x80 | (uint)(bVar11 & 1) * 0x40 |
            (uint)(bVar12 & 1) * 0x10 | (uint)(bVar13 & 1) * 4 | (uint)(bVar16 & 1) |
            (uint)(bVar14 & 1) * 0x200000 | (uint)(bVar20 & 1) * 0x100000 |
            (uint)(bVar19 & 1) * 0x80000 | (uint)(bVar15 & 1) * 0x40000;
  uVar21 = *puVar4;
  bVar16 = (uVar21 & 0x4000) != 0;
  bVar15 = (uVar21 & 0x800) != 0;
  bVar14 = (uVar21 & 0x200) != 0;
  bVar13 = (uVar21 & 0x100) != 0;
  bVar12 = (uVar21 & 0x80) != 0;
  bVar11 = (uVar21 & 0x40) != 0;
  bVar10 = (uVar21 & 0x10) != 0;
  bVar9 = (uVar21 & 4) != 0;
  bVar8 = (uVar21 & 1) != 0;
  bVar20 = (uVar21 & 0x200000) != 0;
  bVar17 = (uVar21 & 0x40000) != 0;
  bVar19 = 0;
  bVar18 = 0;
  puVar4[1] = puVar4[1];
  *(short *)puVar4 = (short)uVar7;
  puVar5 = puVar4 + -1;
  puVar4[-1] = 0xd3eec1;
  func_0x1724475e();
  *puVar5 = (uint)(bVar16 & 1) * 0x4000 | (uint)(bVar15 & 1) * 0x800 |
            (uint)((uVar21 & 0x400) != 0) * 0x400 | (uint)(bVar14 & 1) * 0x200 |
            (uint)(bVar13 & 1) * 0x100 | (uint)(bVar12 & 1) * 0x80 | (uint)(bVar11 & 1) * 0x40 |
            (uint)(bVar10 & 1) * 0x10 | (uint)(bVar9 & 1) * 4 | (uint)(bVar8 & 1) |
            (uint)(bVar20 & 1) * 0x200000 | (uint)(bVar19 & 1) * 0x100000 |
            (uint)(bVar18 & 1) * 0x80000 | (uint)(bVar17 & 1) * 0x40000;
  iVar3 = puVar5[1];
  puVar6 = puVar5 + -6;
  puVar5[1] = 0xb9c73eff;
                    /* WARNING: Bad instruction - Truncating control flow here */
  *puVar5 = 0x2003a;
  puVar5[-1] = unaff_EDI;
  puVar5[-2] = unaff_EBP;
  puVar5[1] = 0xd3ee5c;
  uVar7 = 0;
  do {
    uVar7 = uVar7 ^ *(uint *)puVar5[1];
    puVar5[1] = puVar5[1] + 4;
    *(short *)puVar5 = (short)*puVar5 + -1;
  } while ((short)*puVar5 != 0);
  if (0xc4ad2 < (int)(uVar7 ^ 0xc489f)) {
    if (extraout_EDX != 0x14) {
      pcVar1 = (code *)swi(3);
      iVar3 = (*pcVar1)();
      return iVar3;
    }
    puVar6 = (uint *)((int)puVar5 + -0x19);
    iVar3 = *(int *)((int)puVar5 + -9);
  }
  *(int *)((int)puVar6 + 0x20) = *(int *)((int)puVar6 + 0x20) + 0xd28489;
  *(int *)((int)puVar6 + 0x20) = *(int *)((int)puVar6 + 0x20) + 0x15fc3;
  return iVar3;
}

