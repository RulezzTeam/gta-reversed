/*
 * Decompiled function
 * Entry address: 0xfe3ba0
 * Signature: undefined FUN_00fe3ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x174e95bd | (global)
 * CALLEE: ? @ 0x174e95d5 | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

/* WARNING: Instruction at (ram,0x00fe3be0) overlaps instruction at (ram,0x00fe3bdd)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00fe3d4b) */
/* WARNING: Removing unreachable block (ram,0x00fe3d57) */

void FUN_00fe3ba0(undefined4 param_1,int param_2)

{
  code *pcVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint unaff_ESI;
  uint uVar5;
  uint unaff_EDI;
  undefined2 in_SS;
  bool in_CF;
  byte bVar6;
  byte bVar7;
  byte in_AF;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte in_TF;
  byte bVar11;
  byte in_IF;
  byte bVar12;
  byte bVar13;
  byte in_NT;
  byte bVar14;
  byte in_AC;
  byte bVar15;
  byte in_VIF;
  byte bVar16;
  byte in_VIP;
  byte bVar17;
  byte in_ID;
  byte bVar18;
  uint uVar19;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  ushort uStack_5a;
  undefined4 uStack_54;
  undefined4 uStack_8;
  
  if (in_CF) {
    uStack_8 = 0x48;
    if (param_2 == 0) {
      return;
    }
    return;
  }
  uStack_8 = 0x48;
  uStack_54 = 0x202;
  if (param_2 == 0) {
    bVar6 = (in_NT & 1) != 0;
    bVar16 = 0;
    bVar7 = (in_IF & 1) != 0;
    bVar8 = (in_TF & 1) != 0;
    bVar15 = 0;
    bVar9 = 1;
    bVar10 = (in_AF & 1) != 0;
    bVar11 = 1;
    bVar14 = 0;
    bVar12 = (in_ID & 1) != 0;
    bVar13 = (in_AC & 1) != 0;
    bVar18 = 0;
    bVar17 = 0;
    _uStack_5c = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                          (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
    puVar2 = &uStack_60;
    uStack_60 = 0xfe3d20;
    func_0x174e95bd();
    uVar5 = *puVar2;
    *puVar2 = (uint)(bVar6 & 1) * 0x4000 | (uint)(bVar16 & 1) * 0x800 | (uint)(bVar7 & 1) * 0x200 |
              (uint)(bVar8 & 1) * 0x100 | (uint)(bVar15 & 1) * 0x80 | (uint)(bVar9 & 1) * 0x40 |
              (uint)(bVar10 & 1) * 0x10 | (uint)(bVar11 & 1) * 4 | (uint)(bVar14 & 1) |
              (uint)(bVar12 & 1) * 0x200000 | (uint)(bVar18 & 1) * 0x100000 |
              (uint)(bVar17 & 1) * 0x80000 | (uint)(bVar13 & 1) * 0x40000;
    uVar19 = *puVar2;
    bVar14 = (uVar19 & 0x4000) != 0;
    bVar13 = (uVar19 & 0x800) != 0;
    bVar12 = (uVar19 & 0x200) != 0;
    bVar11 = (uVar19 & 0x100) != 0;
    bVar10 = (uVar19 & 0x80) != 0;
    bVar9 = (uVar19 & 0x40) != 0;
    bVar8 = (uVar19 & 0x10) != 0;
    bVar7 = (uVar19 & 4) != 0;
    bVar6 = (uVar19 & 1) != 0;
    bVar18 = (uVar19 & 0x200000) != 0;
    bVar15 = (uVar19 & 0x40000) != 0;
    bVar17 = 0;
    bVar16 = 0;
    puVar2[1] = puVar2[1];
    *(short *)puVar2 = (short)uVar5;
    puVar3 = puVar2 + -1;
    puVar2[-1] = 0xfe3d38;
    func_0x174e95d5();
    *puVar3 = (uint)(bVar14 & 1) * 0x4000 | (uint)(bVar13 & 1) * 0x800 |
              (uint)((uVar19 & 0x400) != 0) * 0x400 | (uint)(bVar12 & 1) * 0x200 |
              (uint)(bVar11 & 1) * 0x100 | (uint)(bVar10 & 1) * 0x80 | (uint)(bVar9 & 1) * 0x40 |
              (uint)(bVar8 & 1) * 0x10 | (uint)(bVar7 & 1) * 4 | (uint)(bVar6 & 1) |
              (uint)(bVar18 & 1) * 0x200000 | (uint)(bVar17 & 1) * 0x100000 |
              (uint)(bVar16 & 1) * 0x80000 | (uint)(bVar15 & 1) * 0x40000;
    puVar4 = puVar3 + -7;
    puVar3[1] = 0xdef40795;
    *puVar3 = 0x20064;
    puVar3[-1] = unaff_ESI;
    puVar3[-2] = unaff_EDI;
    puVar3[1] = 0xfe3cd4;
    uVar5 = 0;
    do {
      uVar5 = uVar5 ^ *(uint *)puVar3[1];
      puVar3[1] = puVar3[1] + 4;
      *(short *)puVar3 = (short)*puVar3 + -1;
    } while ((short)*puVar3 != 0);
    if (0x985 < uVar5) {
      if (*(int *)((int)puVar3 + -6) != 0x1c) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      puVar4 = (uint *)((int)puVar3 + -0x1d);
    }
    *(int *)((int)puVar4 + 0x24) = *(int *)((int)puVar4 + 0x24) + 0xfb2bbf;
    *(int *)((int)puVar4 + 0x24) = *(int *)((int)puVar4 + 0x24) + 0x310c3;
    return;
  }
  return;
}

