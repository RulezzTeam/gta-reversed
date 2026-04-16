/*
 * Decompiled function
 * Entry address: 0x10165e0
 * Signature: undefined FUN_010165e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3c0e0 @ 0xe3c0e0 | (global)
 * CALLEE: ? @ 0x1016680 | (global)
 * CALLEE: FUN_01159f25 @ 0x1159f25 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x1751bf50 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: void * | void
 */

/* WARNING: Instruction at (ram,0x010166c7) overlaps instruction at (ram,0x010166c6)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x010166c6) */

undefined4 FUN_010165e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *unaff_ESI;
  undefined2 in_CS;
  undefined2 in_SS;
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
  byte in_VIF;
  byte bVar18;
  byte in_VIP;
  byte bVar19;
  byte in_ID;
  byte bVar20;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_012c0631;
  pvStack_10 = ExceptionList;
  uStack_84 = 0;
  uStack_88 = 0x101662f;
  ExceptionList = &pvStack_10;
  FUN_00e3c0e0();
  uStack_8 = 0;
  uStack_84 = 0;
  uStack_88 = 0x1016649;
  FUN_00e3c0e0();
  uStack_8 = CONCAT31(uStack_8._1_3_,1);
  uStack_84 = param_4;
  uStack_88 = 0;
  uStack_8c = param_3;
  puVar5 = &uStack_90;
                    /* WARNING: Call to offcut address within same function */
  uStack_90 = 0x1016678;
  func_0x01016680();
  *(undefined2 *)puVar5 = in_CS;
  puVar5[-1] = 0x1016681;
  FUN_01159f25();
  pcVar1 = (char *)*unaff_ESI;
  *pcVar1 = *pcVar1 + (char)pcVar1;
  uVar7 = *puVar5;
  iVar4 = *puVar5;
  *puVar5 = *puVar5 + -0xaa;
  puVar5[-1] = *puVar5;
  LOCK();
  puVar5[-1] = extraout_ECX;
  UNLOCK();
  puVar5[-2] = (uint)pcVar1 ^ 0x24;
  *(undefined2 *)(puVar5 + -3) = in_SS;
  uVar3 = puVar5[-3];
  puVar5[-3] = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(iVar4,0xaa) * 0x800 | 0x400 |
               (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
               (uint)((int)*puVar5 < 0) * 0x80 | (uint)(*puVar5 == 0) * 0x40 |
               (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(*puVar5 & 0xff) & 1U) == 0) * 4 |
               (uint)(uVar7 < 0xaa) | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
               (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar7 = puVar5[-3];
  bVar16 = (uVar7 & 0x4000) != 0;
  bVar15 = (uVar7 & 0x800) != 0;
  bVar14 = (uVar7 & 0x200) != 0;
  bVar13 = (uVar7 & 0x100) != 0;
  bVar12 = (uVar7 & 0x80) != 0;
  bVar11 = (uVar7 & 0x40) != 0;
  bVar10 = (uVar7 & 0x10) != 0;
  bVar9 = (uVar7 & 4) != 0;
  bVar8 = (uVar7 & 1) != 0;
  bVar20 = (uVar7 & 0x200000) != 0;
  bVar17 = (uVar7 & 0x40000) != 0;
  bVar19 = 0;
  bVar18 = 0;
  puVar5[-2] = puVar5[-2];
  *(short *)(puVar5 + -3) = (short)uVar3;
  puVar6 = puVar5 + -4;
  puVar5[-4] = 0x10166b3;
  func_0x1751bf50();
  *puVar6 = (uint)(bVar16 & 1) * 0x4000 | (uint)(bVar15 & 1) * 0x800 |
            (uint)((uVar7 & 0x400) != 0) * 0x400 | (uint)(bVar14 & 1) * 0x200 |
            (uint)(bVar13 & 1) * 0x100 | (uint)(bVar12 & 1) * 0x80 | (uint)(bVar11 & 1) * 0x40 |
            (uint)(bVar10 & 1) * 0x10 | (uint)(bVar9 & 1) * 4 | (uint)(bVar8 & 1) |
            (uint)(bVar20 & 1) * 0x200000 | (uint)(bVar19 & 1) * 0x100000 |
            (uint)(bVar18 & 1) * 0x80000 | (uint)(bVar17 & 1) * 0x40000;
  iVar4 = extraout_ECX_00;
  if ((*puVar6 & 0x100) != 0) {
    iVar4 = 0x7be;
  }
  uVar2 = puVar6[1];
  puVar6[1] = 0xa65f4cc;
  *puVar6 = 0x20074;
  puVar6[-1] = (uint)&stack0xfffffffc;
  puVar6[-2] = (uint)(unaff_ESI + -1);
  puVar6[1] = 0x1016650;
  uVar7 = 0;
  do {
    uVar7 = uVar7 ^ *(uint *)puVar6[1];
    puVar6[1] = puVar6[1] + 4;
    *(short *)puVar6 = (short)*puVar6 + -1;
  } while ((short)*puVar6 != 0);
  LOCK();
  puVar6[2] = iVar4 + uVar7;
  UNLOCK();
  puVar6[3] = 0xbc0004c2;
  return uVar2;
}

