/*
 * Decompiled function
 * Entry address: 0x1017120
 * Signature: undefined FUN_01017120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01017173 @ 0x1017173 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x101721d | (global)
 * CALLEE: ? @ 0x1751caed | (global)
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Instruction at (ram,0x01017198) overlaps instruction at (ram,0x01017194)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x01017263) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_01017120(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  byte extraout_CL;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 in_SS;
  undefined1 uVar10;
  byte bVar11;
  byte bVar12;
  byte in_AF;
  byte bVar13;
  byte bVar14;
  char in_SF;
  byte bVar15;
  byte in_TF;
  byte bVar16;
  byte in_IF;
  byte bVar17;
  char in_OF;
  byte bVar18;
  byte in_NT;
  byte bVar19;
  byte in_AC;
  byte bVar20;
  byte in_VIF;
  byte bVar21;
  byte in_VIP;
  byte bVar22;
  byte in_ID;
  byte bVar23;
  undefined4 uStack_a8;
  undefined1 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  if (in_OF != in_SF) {
    uStack_8 = 0x90;
    uStack_9c = 8;
    uStack_a0 = param_1;
    puStack_a4 = auStack_c;
    puVar8 = &uStack_a8;
                    /* WARNING: Call to offcut address within same function */
    uStack_a8 = 0x1017214;
    uVar4 = func_0x0101721d();
    _DAT_04813596 = _DAT_04813596 + unaff_EDI;
    pcVar5 = (char *)(uVar4 & 0xffffffaf);
    *pcVar5 = *pcVar5 + (char)pcVar5;
    uVar4 = *puVar8;
    iVar6 = *puVar8;
    *puVar8 = *puVar8 + -0xad;
    puVar8[-1] = *puVar8;
    LOCK();
    puVar8[-1] = extraout_ECX;
    UNLOCK();
    puVar8[-2] = (uint)pcVar5 ^ 0x24;
    *(undefined2 *)(puVar8 + -3) = in_SS;
    uVar2 = puVar8[-3];
    puVar8[-3] = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(iVar6,0xad) * 0x800 |
                 (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                 (uint)((int)*puVar8 < 0) * 0x80 | (uint)(*puVar8 == 0) * 0x40 |
                 (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(*puVar8 & 0xff) & 1U) == 0) * 4 |
                 (uint)(uVar4 < 0xad) | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000
                 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    uVar4 = puVar8[-3];
    bVar19 = (uVar4 & 0x4000) != 0;
    bVar18 = (uVar4 & 0x800) != 0;
    bVar17 = (uVar4 & 0x200) != 0;
    bVar16 = (uVar4 & 0x100) != 0;
    bVar15 = (uVar4 & 0x80) != 0;
    bVar14 = (uVar4 & 0x40) != 0;
    bVar13 = (uVar4 & 0x10) != 0;
    bVar12 = (uVar4 & 4) != 0;
    bVar11 = (uVar4 & 1) != 0;
    bVar23 = (uVar4 & 0x200000) != 0;
    bVar20 = (uVar4 & 0x40000) != 0;
    bVar22 = 0;
    bVar21 = 0;
    puVar8[-2] = puVar8[-2];
    *(short *)(puVar8 + -3) = (short)uVar2;
    puVar9 = puVar8 + -4;
    puVar8[-4] = 0x1017250;
    func_0x1751caed();
    *puVar9 = (uint)(bVar19 & 1) * 0x4000 | (uint)(bVar18 & 1) * 0x800 |
              (uint)((uVar4 & 0x400) != 0) * 0x400 | (uint)(bVar17 & 1) * 0x200 |
              (uint)(bVar16 & 1) * 0x100 | (uint)(bVar15 & 1) * 0x80 | (uint)(bVar14 & 1) * 0x40 |
              (uint)(bVar13 & 1) * 0x10 | (uint)(bVar12 & 1) * 4 | (uint)(bVar11 & 1) |
              (uint)(bVar23 & 1) * 0x200000 | (uint)(bVar22 & 1) * 0x100000 |
              (uint)(bVar21 & 1) * 0x80000 | (uint)(bVar20 & 1) * 0x40000;
    iVar6 = extraout_ECX_00;
    if ((*puVar9 & 0x100) != 0) {
      iVar6 = 0x7be;
    }
    uVar4 = puVar9[1];
    puVar9[1] = 0xca88a5d6;
    *puVar9 = 0x2004e;
    puVar9[-1] = (uint)&stack0xfffffffc;
    puVar9[-2] = uVar4;
    puVar9[1] = 0x10171ec;
    uVar4 = 0;
    do {
      uVar4 = uVar4 ^ *(uint *)puVar9[1];
      puVar9[1] = puVar9[1] + 4;
      *(short *)puVar9 = (short)*puVar9 + -1;
    } while ((short)*puVar9 != 0);
    LOCK();
    puVar9[2] = iVar6 + uVar4;
    UNLOCK();
    puVar9[3] = 0xe70004c2;
    return puVar9[-2];
  }
  uStack_8 = 0x90;
  uStack_9c = 8;
  uStack_a0 = param_1;
  puStack_a4 = auStack_c;
  uVar10 = &uStack_a0 < &DAT_00000004;
  piVar7 = &uStack_a8;
  uStack_a8 = 0x101716d;
  uVar3 = FUN_01017173();
  bVar12 = (extraout_CL & 0x1f) % 9;
  bVar11 = *(byte *)(unaff_ESI + -0x55feea5a);
  *(byte *)(unaff_ESI + -0x55feea5a) =
       bVar11 << bVar12 | (byte)(CONCAT11(uVar10,bVar11) >> 9 - bVar12);
  *piVar7 = *piVar7 + 0x31;
  piVar7[-1] = *piVar7;
  piVar7[-1] = piVar7[-1] + -0x30;
  piVar7[-2] = piVar7[-1];
  LOCK();
  piVar1 = (int *)piVar7[-2];
  piVar7[-2] = uVar3;
  UNLOCK();
  LOCK();
  uVar4 = piVar7[-2];
  piVar7[-2] = *piVar1 + 0x9ca;
  UNLOCK();
  piVar7[-1] = 0xab0004c2;
  return uVar4;
}

