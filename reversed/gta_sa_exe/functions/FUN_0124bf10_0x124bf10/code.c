/*
 * Decompiled function
 * Entry address: 0x124bf10
 * Signature: undefined FUN_0124bf10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0124bf81 @ 0x124bf81 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x17751851 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Instruction at (ram,0x0124c01c) overlaps instruction at (ram,0x0124c018)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0124bfc7) */

undefined4 FUN_0124bf10(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  uint unaff_EBX;
  uint *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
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
  undefined8 uVar25;
  undefined4 uStack_58;
  undefined4 auStack_54 [15];
  undefined4 uStack_18;
  
  uStack_18 = 0x3c;
  puVar11 = auStack_54;
  puVar9 = (undefined4 *)register0x00000010;
  for (iVar6 = 0x10; puVar9 = puVar9 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = *puVar9;
    puVar11 = puVar11 + 1;
  }
  puVar7 = &uStack_58;
  uStack_58 = 0x124bf7a;
  uVar25 = FUN_0124bf81();
  uVar4 = *puVar7;
  *(char *)puVar11 = (char)uVar25;
  uVar5 = (uint)uVar25 & 0xffffff01;
  *puVar7 = uVar5;
  puVar7[-1] = extraout_ECX;
  puVar7[-2] = (int)((ulonglong)uVar25 >> 0x20);
  puVar7[-3] = unaff_EBX;
  puVar7[-4] = (uint)(puVar7 + 1);
  puVar7[-5] = (uint)&stack0xfffffffc;
  puVar7[-6] = (uint)puVar9;
  puVar7[-7] = (int)puVar11 + 1;
  puVar7[-7] = puVar7[-7] + 0xa8;
  puVar7[-8] = puVar7[-7];
  uVar10 = puVar7[-8];
  iVar6 = puVar7[-8];
  puVar7[-8] = puVar7[-8] + -0xa6;
  puVar7[-9] = puVar7[-8];
  LOCK();
  piVar1 = (int *)puVar7[-9];
  puVar7[-9] = (int)puVar11 + 1;
  UNLOCK();
  iVar2 = *piVar1;
  puVar7[-10] = uVar5;
  *(short *)(puVar7 + -0xb) = (short)uVar4;
  uVar4 = puVar7[-0xb];
  puVar7[-0xb] = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(iVar6,0xa6) * 0x800 |
                 (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                 (uint)((int)puVar7[-8] < 0) * 0x80 | (uint)(puVar7[-8] == 0) * 0x40 |
                 (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(puVar7[-8] & 0xff) & 1U) == 0) * 4 |
                 (uint)(uVar10 < 0xa6) | (uint)(in_ID & 1) * 0x200000 |
                 (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                 (uint)(in_AC & 1) * 0x40000;
  uVar10 = puVar7[-0xb];
  bVar20 = (uVar10 & 0x4000) != 0;
  bVar19 = (uVar10 & 0x800) != 0;
  bVar18 = (uVar10 & 0x200) != 0;
  bVar17 = (uVar10 & 0x100) != 0;
  bVar16 = (uVar10 & 0x80) != 0;
  bVar15 = (uVar10 & 0x40) != 0;
  bVar14 = (uVar10 & 0x10) != 0;
  bVar13 = (uVar10 & 4) != 0;
  bVar12 = (uVar10 & 1) != 0;
  bVar24 = (uVar10 & 0x200000) != 0;
  bVar21 = (uVar10 & 0x40000) != 0;
  bVar23 = 0;
  bVar22 = 0;
  puVar7[-10] = puVar7[-10];
  *(short *)(puVar7 + -0xb) = (short)uVar4;
  puVar8 = puVar7 + -0xc;
  puVar7[-0xc] = 0x124bfb4;
  func_0x17751851();
  *puVar8 = (uint)(bVar20 & 1) * 0x4000 | (uint)(bVar19 & 1) * 0x800 |
            (uint)((uVar10 & 0x400) != 0) * 0x400 | (uint)(bVar18 & 1) * 0x200 |
            (uint)(bVar17 & 1) * 0x100 | (uint)(bVar16 & 1) * 0x80 | (uint)(bVar15 & 1) * 0x40 |
            (uint)(bVar14 & 1) * 0x10 | (uint)(bVar13 & 1) * 4 | (uint)(bVar12 & 1) |
            (uint)(bVar24 & 1) * 0x200000 | (uint)(bVar23 & 1) * 0x100000 |
            (uint)(bVar22 & 1) * 0x80000 | (uint)(bVar21 & 1) * 0x40000;
  uVar3 = puVar8[1];
  puVar8[1] = 0x3d914962;
  *puVar8 = 0x2005b;
  puVar8[-1] = (uint)puVar9;
  puVar8[-2] = unaff_EBX;
  puVar8[1] = 0x124bf50;
  uVar10 = 0;
  do {
    uVar10 = uVar10 ^ *(uint *)puVar8[1];
    puVar8[1] = puVar8[1] + 4;
    *(short *)puVar8 = (short)*puVar8 + -1;
  } while ((short)*puVar8 != 0);
  LOCK();
  puVar8[2] = iVar2 + uVar10;
  UNLOCK();
  puVar8[3] = 0x330004c2;
  return uVar3;
}

