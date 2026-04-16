/*
 * Decompiled function
 * Entry address: 0xd52a60
 * Signature: undefined FUN_00d52a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d52a8c @ 0xd52a8c | (global)
 * CALLEE: ? @ 0xd52af7 | (global)
 * CALLEE: ? @ (const, 0x1, 4) | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x172583c7 | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00d52b92) overlaps instruction at (ram,0x00d52b8e)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00d52b3d) */

undefined4 FUN_00d52a60(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  ushort extraout_var;
  int in_ECX;
  uint extraout_ECX;
  uint uVar6;
  undefined4 unaff_EBX;
  uint *puVar7;
  uint unaff_ESI;
  undefined2 in_SS;
  undefined2 uVar8;
  undefined2 in_DS;
  bool in_CF;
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
  
  if (!in_CF) {
                    /* WARNING: Call to offcut address within same function */
    func_0x00d52af7();
    *(undefined2 *)(in_ECX + -4) = in_DS;
    cVar5 = in(0x81);
    uVar6 = *(uint *)(in_ECX + -4);
    iVar1 = *(int *)(in_ECX + -4);
    *(int *)(in_ECX + -4) = *(int *)(in_ECX + -4) + -0xa7;
    *(undefined4 *)(in_ECX + -8) = *(undefined4 *)(in_ECX + -4);
    LOCK();
    piVar2 = *(int **)(in_ECX + -8);
    *(undefined4 *)(in_ECX + -8) = unaff_EBX;
    UNLOCK();
    iVar3 = *piVar2;
    *(uint *)(in_ECX + -0xc) =
         CONCAT31((int3)(((uint)extraout_var << 0x10) >> 8),cVar5 + '$') ^ 0x24;
    *(undefined2 *)(in_ECX + -0x10) = in_SS;
    uVar8 = *(undefined2 *)(in_ECX + -0x10);
    *(uint *)(in_ECX + -0x10) =
         (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(iVar1,0xa7) * 0x800 | (uint)(in_IF & 1) * 0x200
         | (uint)(in_TF & 1) * 0x100 | (uint)(*(int *)(in_ECX + -4) < 0) * 0x80 |
         (uint)(*(int *)(in_ECX + -4) == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
         (uint)((POPCOUNT(*(uint *)(in_ECX + -4) & 0xff) & 1U) == 0) * 4 | (uint)(uVar6 < 0xa7) |
         (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000
         | (uint)(in_AC & 1) * 0x40000;
    uVar6 = *(uint *)(in_ECX + -0x10);
    bVar17 = (uVar6 & 0x4000) != 0;
    bVar16 = (uVar6 & 0x800) != 0;
    bVar15 = (uVar6 & 0x200) != 0;
    bVar14 = (uVar6 & 0x100) != 0;
    bVar13 = (uVar6 & 0x80) != 0;
    bVar12 = (uVar6 & 0x40) != 0;
    bVar11 = (uVar6 & 0x10) != 0;
    bVar10 = (uVar6 & 4) != 0;
    bVar9 = (uVar6 & 1) != 0;
    bVar21 = (uVar6 & 0x200000) != 0;
    bVar18 = (uVar6 & 0x40000) != 0;
    bVar20 = 0;
    bVar19 = 0;
    *(undefined4 *)(in_ECX + -0xc) = *(undefined4 *)(in_ECX + -0xc);
    *(undefined2 *)(in_ECX + -0x10) = uVar8;
    puVar7 = (uint *)(in_ECX + -0x14);
    *(undefined4 *)(in_ECX + -0x14) = 0xd52b2a;
    func_0x172583c7();
    *puVar7 = (uint)(bVar17 & 1) * 0x4000 | (uint)(bVar16 & 1) * 0x800 |
              (uint)((uVar6 & 0x400) != 0) * 0x400 | (uint)(bVar15 & 1) * 0x200 |
              (uint)(bVar14 & 1) * 0x100 | (uint)(bVar13 & 1) * 0x80 | (uint)(bVar12 & 1) * 0x40 |
              (uint)(bVar11 & 1) * 0x10 | (uint)(bVar10 & 1) * 4 | (uint)(bVar9 & 1) |
              (uint)(bVar21 & 1) * 0x200000 | (uint)(bVar20 & 1) * 0x100000 |
              (uint)(bVar19 & 1) * 0x80000 | (uint)(bVar18 & 1) * 0x40000;
    uVar6 = extraout_ECX;
    if ((*puVar7 & 0x100) != 0) {
      uVar6 = 0x7be;
    }
    uVar4 = puVar7[1];
    puVar7[1] = 0x5c92cdb8;
    *puVar7 = 0x20038;
    puVar7[-1] = uVar6;
    puVar7[-2] = unaff_ESI;
    puVar7[1] = (uint)&DAT_00d52ac4;
    uVar6 = 0;
    do {
      uVar6 = uVar6 ^ *(uint *)puVar7[1];
      puVar7[1] = puVar7[1] + 4;
      *(short *)puVar7 = (short)*puVar7 + -1;
    } while ((short)*puVar7 != 0);
    LOCK();
    puVar7[2] = iVar3 + uVar6;
    UNLOCK();
    puVar7[3] = 0x4b0004c2;
    return uVar4;
  }
  FUN_00d52a8c();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

