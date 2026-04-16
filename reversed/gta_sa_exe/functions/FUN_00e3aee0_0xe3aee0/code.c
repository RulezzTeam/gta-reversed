/*
 * Decompiled function
 * Entry address: 0xe3aee0
 * Signature: undefined FUN_00e3aee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3af27 @ 0xe3af27 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x173407f8 | (global)
 * CALLEE: ? @ 0x1734089b | (global)
 * CALLEE: ? @ 0x173408b3 | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * CALLEE: ? @ 0xe3b0d9 | (global)
 * TYPE: uint * | uint
 * TYPE: undefined2 | undefined2
 * TYPE: byte * | byte
 * TYPE: undefined * | undefined
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: short | short
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00e3af6f) overlaps instruction at (ram,0x00e3af6e)
    */
/* WARNING: Removing unreachable block (ram,0x00e3af6e) */
/* WARNING: Removing unreachable block (ram,0x00e3af89) */
/* WARNING: Removing unreachable block (ram,0x00e3b029) */

char * FUN_00e3aee0(undefined2 param_1)

{
  byte *pbVar1;
  code *pcVar2;
  char cVar3;
  char *pcVar4;
  int in_ECX;
  int iVar5;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  uint uVar7;
  undefined4 unaff_EBX;
  uint **unaff_EBP;
  undefined2 in_SS;
  bool in_ZF;
  byte in_TF;
  byte bVar8;
  bool bVar9;
  byte in_AC;
  byte bVar10;
  byte in_VIF;
  byte bVar11;
  byte in_VIP;
  byte bVar12;
  byte in_ID;
  byte bVar13;
  undefined8 uVar14;
  undefined2 unaff_retaddr;
  short sVar15;
  undefined4 uStack_8;
  uint *puStack_4;
  
  puStack_4 = (uint *)unaff_EBP;
  if (in_ZF) {
    do {
      while( true ) {
        iVar5 = in_ECX;
        if (&uStack_8 < &DAT_00000004) break;
        in_ECX = -0x3c5dfe34;
        puStack_4 = (uint *)&puStack_4;
      }
      bVar9 = SCARRY4(iVar5,0x22730126);
      uStack_8 = (uint **)iVar5;
      pcVar4 = (char *)FUN_00e3af27();
      in_ECX = extraout_ECX;
      puStack_4 = (uint *)&puStack_4;
    } while (!bVar9);
    *(char *)(extraout_ECX + 0x6b) = *(char *)(extraout_ECX + 0x6b) + (char)((uint)unaff_EBX >> 8);
    puStack_4 = (uint *)(iVar5 + 0x22730128);
    LOCK();
    UNLOCK();
    uStack_8 = &puStack_4;
    func_0x173407f8(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
    sVar15 = 0x4b;
    do {
      sVar15 = sVar15 + -1;
    } while (sVar15 != 0);
    LOCK();
    UNLOCK();
    return pcVar4;
  }
  uStack_8._2_2_ =
       (ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 | (ushort)(in_VIF & 1) * 8 |
       (ushort)(in_AC & 1) * 4;
  bVar8 = (in_TF & 1) != 0;
  bVar13 = (in_ID & 1) != 0;
  bVar10 = (in_AC & 1) != 0;
  bVar12 = 0;
  bVar11 = 0;
  uStack_8 = (uint **)CONCAT22(uStack_8._2_2_,in_SS);
  func_0x1734089b();
  uStack_8._2_2_ =
       (ushort)(bVar13 & 1) * 0x20 | (ushort)(bVar12 & 1) * 0x10 | (ushort)(bVar11 & 1) * 8 |
       (ushort)(bVar10 & 1) * 4;
  bVar8 = (bVar8 & 1) != 0;
  func_0x173408b3();
  uVar6 = extraout_ECX_00;
  if ((bVar8 & 1) != 0) {
    uVar6 = 0x7be;
  }
  uStack_8._0_2_ = 0x59f;
  uStack_8._2_2_ = 2;
  puStack_4 = &DAT_00e3afb4;
  uVar7 = 0;
  do {
    uVar7 = uVar7 ^ *puStack_4;
    puStack_4 = puStack_4 + 1;
    uStack_8._0_2_ = (short)uStack_8 + -1;
  } while ((short)uStack_8 != 0);
  if ((uVar7 != 0x8cd) && (CONCAT22(param_1,unaff_retaddr) != 0x2c)) {
    pcVar2 = (code *)swi(3);
    pcVar4 = (char *)(*pcVar2)();
    return pcVar4;
  }
  do {
    puStack_4 = (uint *)unaff_EBP;
    unaff_EBP = &puStack_4;
  } while ((undefined1 *)0x3 < &uStack_8);
  uStack_8 = (uint **)uVar6;
                    /* WARNING: Call to offcut address within same function */
  uVar14 = func_0x00e3b0d9();
  LOCK();
  *(int *)(int)uVar14 = (int)uVar14;
  UNLOCK();
  pbVar1 = (byte *)((int)((ulonglong)uVar14 >> 0x20) + -0x7f);
  *pbVar1 = *pbVar1 ^ (byte)((ulonglong)uVar14 >> 0x28);
  cVar3 = (char)unaff_EBX + '$';
  pcVar4 = (char *)CONCAT31((int3)((uint)unaff_EBX >> 8),cVar3);
  *pcVar4 = *pcVar4 + cVar3;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return pcVar4;
}

