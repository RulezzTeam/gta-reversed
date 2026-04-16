/*
 * Decompiled function
 * Entry address: 0x11da800
 * Signature: undefined FUN_011da800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x11da844 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x176e0114 | (global)
 * CALLEE: ? @ 0x11da968 | (global)
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: uint * | uint
 * TYPE: undefined8 | undefined8
 * TYPE: undefined3 | undefined3
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Instruction at (ram,0x011da8e4) overlaps instruction at (ram,0x011da8e0)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x011da88a) */
/* WARNING: Removing unreachable block (ram,0x011da912) */

ulonglong FUN_011da800(void)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  undefined3 uVar7;
  int iVar6;
  int extraout_EDX;
  undefined4 uVar8;
  int unaff_EBX;
  uint uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  uint *unaff_ESI;
  uint *unaff_EDI;
  undefined2 in_CS;
  undefined2 in_SS;
  byte bVar14;
  byte bVar15;
  byte in_AF;
  byte bVar16;
  byte bVar17;
  char in_SF;
  byte bVar18;
  byte in_TF;
  byte bVar19;
  byte in_IF;
  byte bVar20;
  char in_OF;
  byte bVar21;
  byte in_NT;
  byte bVar22;
  byte in_AC;
  byte bVar23;
  byte in_VIF;
  byte bVar24;
  byte in_VIP;
  byte bVar25;
  byte in_ID;
  byte bVar26;
  undefined8 uVar27;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  char *pcVar5;
  
  if (in_OF == in_SF) {
    uStack_8 = 0x14;
    uStack_20 = 0xc;
    uStack_24 = 0;
    puStack_28 = auStack_10;
    puVar10 = &uStack_2c;
                    /* WARNING: Call to offcut address within same function */
    uStack_2c = 0x11da83d;
    uVar27 = func_0x011da844();
    *(uint **)((int)puVar10 + -4) = unaff_EDI;
    *(undefined2 *)((int)puVar10 + -8) = in_CS;
    puVar11 = (uint *)((uint)((int)puVar10 + -8) | *(uint *)(unaff_EBX + -0x7e7bfeeb));
    uVar7 = (undefined3)((ulonglong)uVar27 >> 8);
    cVar4 = (char)uVar27 + '$';
    pcVar5 = (char *)CONCAT31(uVar7,cVar4);
    *pcVar5 = *pcVar5 + cVar4;
    uVar9 = *puVar11;
    iVar6 = *puVar11;
    *puVar11 = *puVar11 + -0xad;
    puVar11[-1] = *puVar11;
    LOCK();
    puVar11[-1] = (int)((ulonglong)uVar27 >> 0x20);
    UNLOCK();
    puVar11[-2] = CONCAT31(uVar7,cVar4) ^ 0x24;
    *(undefined2 *)(puVar11 + -3) = in_SS;
    uVar3 = puVar11[-3];
    puVar11[-3] = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(iVar6,0xad) * 0x800 |
                  (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                  (uint)((int)*puVar11 < 0) * 0x80 | (uint)(*puVar11 == 0) * 0x40 |
                  (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(*puVar11 & 0xff) & 1U) == 0) * 4 |
                  (uint)(uVar9 < 0xad) | (uint)(in_ID & 1) * 0x200000 |
                  (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                  (uint)(in_AC & 1) * 0x40000;
    uVar9 = puVar11[-3];
    bVar22 = (uVar9 & 0x4000) != 0;
    bVar21 = (uVar9 & 0x800) != 0;
    bVar20 = (uVar9 & 0x200) != 0;
    bVar19 = (uVar9 & 0x100) != 0;
    bVar18 = (uVar9 & 0x80) != 0;
    bVar17 = (uVar9 & 0x40) != 0;
    bVar16 = (uVar9 & 0x10) != 0;
    bVar15 = (uVar9 & 4) != 0;
    bVar14 = (uVar9 & 1) != 0;
    bVar26 = (uVar9 & 0x200000) != 0;
    bVar23 = (uVar9 & 0x40000) != 0;
    bVar25 = 0;
    bVar24 = 0;
    puVar11[-2] = puVar11[-2];
    *(short *)(puVar11 + -3) = (short)uVar3;
    puVar12 = puVar11 + -4;
    puVar11[-4] = 0x11da877;
    func_0x176e0114();
    *puVar12 = (uint)(bVar22 & 1) * 0x4000 | (uint)(bVar21 & 1) * 0x800 |
               (uint)((uVar9 & 0x400) != 0) * 0x400 | (uint)(bVar20 & 1) * 0x200 |
               (uint)(bVar19 & 1) * 0x100 | (uint)(bVar18 & 1) * 0x80 | (uint)(bVar17 & 1) * 0x40 |
               (uint)(bVar16 & 1) * 0x10 | (uint)(bVar15 & 1) * 4 | (uint)(bVar14 & 1) |
               (uint)(bVar26 & 1) * 0x200000 | (uint)(bVar25 & 1) * 0x100000 |
               (uint)(bVar24 & 1) * 0x80000 | (uint)(bVar23 & 1) * 0x40000;
    uVar8 = puVar12[1];
    puVar12[1] = 0x7a7bf2db;
    *puVar12 = 0x20040;
    puVar12[-1] = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                           CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02',(char)unaff_EBX));
    puVar12[-2] = (uint)(unaff_EDI + 1);
    puVar12[1] = 0x11da814;
    uVar9 = 0;
    do {
      uVar9 = uVar9 ^ *(uint *)puVar12[1];
      puVar12[1] = puVar12[1] + 4;
      *(short *)puVar12 = (short)*puVar12 + -1;
    } while ((short)*puVar12 != 0);
    LOCK();
    uVar1 = puVar12[2];
    puVar12[2] = extraout_EDX + uVar9;
    UNLOCK();
    puVar12[3] = 0x3c0004c2;
    return CONCAT44(uVar1,uVar8);
  }
  uStack_8 = 0x14;
  uStack_20 = 0xc;
  uStack_24 = 0;
  puStack_28 = auStack_10;
  puVar13 = &uStack_2c;
                    /* WARNING: Call to offcut address within same function */
  uStack_2c = 0x11da960;
  uVar27 = func_0x011da968();
  uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
  *(undefined4 *)((int)puVar13 + -4) = uVar8;
  iVar6 = (int)uVar27 + -0x7e6635ff + (uint)(*unaff_ESI < *unaff_EDI);
  uVar7 = (undefined3)((uint)iVar6 >> 8);
  cVar4 = (char)iVar6 + '$';
  pcVar5 = (char *)CONCAT31(uVar7,cVar4);
  *pcVar5 = *pcVar5 + cVar4;
  *(int *)((int)puVar13 + -4) = *(int *)((int)puVar13 + -4) + -0x34;
  *(undefined4 *)((int)puVar13 + -8) = *(undefined4 *)((int)puVar13 + -4);
  LOCK();
  piVar2 = *(int **)((int)puVar13 + -8);
  *(undefined1 **)((int)puVar13 + -8) = &stack0xfffffffc;
  UNLOCK();
  LOCK();
  *(int *)((int)puVar13 + -8) = *piVar2 + 0x6ae;
  UNLOCK();
  *(undefined4 *)((int)puVar13 + -4) = 0xc0004c2;
  return CONCAT44(uVar8,CONCAT31(uVar7,cVar4)) ^ 0x24;
}

