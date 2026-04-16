/*
 * Decompiled function
 * Entry address: 0x1015260
 * Signature: undefined FUN_01015260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00fe3ba0 @ 0xfe3ba0 | (global)
 * CALLEE: ? @ 0x1751abc2 | (global)
 * CALLEE: ? @ (const, 0x0, 4) | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Instruction at (ram,0x01015305) overlaps instruction at (ram,0x01015302)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x01015338) */
/* WARNING: Removing unreachable block (ram,0x01015344) */

int FUN_01015260(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  uint unaff_ESI;
  undefined2 in_SS;
  undefined2 uVar7;
  byte bVar8;
  byte bVar9;
  byte in_AF;
  byte bVar10;
  bool bVar11;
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
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_4c [68];
  int iStack_8;
  
  iStack_8 = 0x4c;
  uStack_58 = param_3;
  puStack_5c = auStack_4c;
  uStack_60 = param_2;
  uStack_64 = param_1;
  puVar4 = &uStack_68;
  uStack_68 = 0x10152d0;
  iVar2 = FUN_00fe3ba0();
  *puVar4 = 0x1d0;
  *puVar4 = *puVar4 ^ 0x1c0;
  iVar3 = *puVar4;
  iStack_8 = iVar2;
  *(undefined4 *)((int)puVar4 + iVar3 + -4) = extraout_ECX;
  bVar11 = iStack_8 != -0x4afd3409;
  *(undefined4 *)((int)puVar4 + iVar3 + -4) = 0x217e;
  if (bVar11) {
    *(int *)((int)puVar4 + iVar3 + -4) = *(int *)((int)puVar4 + iVar3 + -4) + 0xf8826c;
    *(int *)((int)puVar4 + iVar3 + -4) = *(int *)((int)puVar4 + iVar3 + -4) + 0x8afc3;
    return iVar2;
  }
  *(int *)((int)puVar4 + iVar3 + -8) = iVar2;
  *(undefined2 *)((int)puVar4 + iVar3 + -0xc) = in_SS;
  uVar7 = *(undefined2 *)((int)puVar4 + iVar3 + -0xc);
  *(uint *)((int)puVar4 + iVar3 + -0xc) =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40 |
       (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
       (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar22 = *(uint *)((int)puVar4 + iVar3 + -0xc);
  bVar17 = (uVar22 & 0x4000) != 0;
  bVar16 = (uVar22 & 0x800) != 0;
  bVar15 = (uVar22 & 0x200) != 0;
  bVar14 = (uVar22 & 0x100) != 0;
  bVar13 = (uVar22 & 0x80) != 0;
  bVar12 = (uVar22 & 0x40) != 0;
  bVar10 = (uVar22 & 0x10) != 0;
  bVar9 = (uVar22 & 4) != 0;
  bVar8 = (uVar22 & 1) != 0;
  bVar21 = (uVar22 & 0x200000) != 0;
  bVar18 = (uVar22 & 0x40000) != 0;
  bVar20 = 0;
  bVar19 = 0;
  *(undefined4 *)((int)puVar4 + iVar3 + -8) = *(undefined4 *)((int)puVar4 + iVar3 + -8);
  *(undefined2 *)((int)puVar4 + iVar3 + -0xc) = uVar7;
  puVar5 = (uint *)((int)puVar4 + iVar3 + -0x10);
  *(undefined4 *)((int)puVar4 + iVar3 + -0x10) = 0x1015325;
  func_0x1751abc2();
  *puVar5 = (uint)(bVar17 & 1) * 0x4000 | (uint)(bVar16 & 1) * 0x800 |
            (uint)((uVar22 & 0x400) != 0) * 0x400 | (uint)(bVar15 & 1) * 0x200 |
            (uint)(bVar14 & 1) * 0x100 | (uint)(bVar13 & 1) * 0x80 | (uint)(bVar12 & 1) * 0x40 |
            (uint)(bVar10 & 1) * 0x10 | (uint)(bVar9 & 1) * 4 | (uint)(bVar8 & 1) |
            (uint)(bVar21 & 1) * 0x200000 | (uint)(bVar20 & 1) * 0x100000 |
            (uint)(bVar19 & 1) * 0x80000 | (uint)(bVar18 & 1) * 0x40000;
  iVar3 = puVar5[1];
  puVar5[1] = 0x59802171;
  *puVar5 = 0x39;
  puVar5[-1] = (uint)&stack0xfffffffc;
  piVar6 = (int *)0x10152d8;
  puVar1 = puVar5 + 1;
  *puVar1 = *puVar1 >> 0x10 | *puVar1 << 0x10;
  puVar5[-2] = unaff_ESI;
  do {
    puVar5[1] = puVar5[1] + *piVar6;
    piVar6 = piVar6 + 1;
    *(short *)puVar5 = (short)*puVar5 + -1;
  } while ((short)*puVar5 != 0);
  *(byte *)(puVar5 + 1) = (byte)puVar5[1] | 1;
  puVar1 = puVar5 + 1;
  uVar22 = *puVar1;
  *puVar1 = *puVar1 - 399;
  if (*puVar1 == 0 || SBORROW4(uVar22,399) != (int)*puVar1 < 0) {
    puVar5[2] = (uint)(&DAT_00f6d81c + puVar5[2]);
    puVar5[2] = puVar5[2] + 0xa5ac3;
    return iVar3;
  }
  iVar3 = (*(code *)0x0)();
  return iVar3;
}

