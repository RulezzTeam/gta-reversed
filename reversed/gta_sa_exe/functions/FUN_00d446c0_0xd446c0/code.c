/*
 * Decompiled function
 * Entry address: 0xd446c0
 * Signature: undefined FUN_00d446c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x17249f77 | (global)
 * CALLEE: ? @ 0x84709f8f | (global)
 * CALLEE: ? @ (const, 0x1, 4) | (global)
 * CALLEE: ? @ 0x1724a01d | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: byte | byte
 * TYPE: undefined6 | undefined6
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: ulonglong | ulonglong
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 */

/* WARNING: Instruction at (ram,0x00d4475f) overlaps instruction at (ram,0x00d4475c)
    */
/* WARNING: Removing unreachable block (ram,0x00d44793) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d446c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 ulonglong param_5)

{
  code *pcVar1;
  uint uVar2;
  char cVar3;
  char extraout_CL;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  int unaff_EBX;
  int unaff_ESI;
  int *piVar5;
  undefined2 in_SS;
  byte in_CF;
  byte bVar6;
  char cVar7;
  char cVar8;
  byte in_PF;
  byte bVar9;
  byte in_AF;
  byte bVar10;
  byte in_ZF;
  byte bVar11;
  byte in_SF;
  byte bVar12;
  byte in_TF;
  byte bVar13;
  byte bVar14;
  byte in_IF;
  byte bVar15;
  byte in_OF;
  byte bVar16;
  byte in_NT;
  byte in_AC;
  byte bVar17;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  byte bVar18;
  undefined6 uVar19;
  uint uStack_4;
  
  bVar14 = (in_NT & 1) != 0;
  bVar16 = (in_OF & 1) != 0;
  bVar15 = (in_IF & 1) != 0;
  bVar13 = (in_TF & 1) != 0;
  bVar12 = (in_SF & 1) != 0;
  bVar11 = (in_ZF & 1) != 0;
  bVar10 = (in_AF & 1) != 0;
  bVar9 = (in_PF & 1) != 0;
  bVar6 = (in_CF & 1) != 0;
  bVar18 = (in_ID & 1) != 0;
  bVar17 = (in_AC & 1) != 0;
  func_0x17249f77(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  uStack_4 = (uint)((bVar14 & 1) != 0) * 0x4000 | (uint)((bVar16 & 1) != 0) * 0x800 |
             (uint)((bVar15 & 1) != 0) * 0x200 | (uint)((bVar13 & 1) != 0) * 0x100 |
             (uint)((bVar12 & 1) != 0) * 0x80 | (uint)((bVar11 & 1) != 0) * 0x40 |
             (uint)((bVar10 & 1) != 0) * 0x10 | (uint)((bVar9 & 1) != 0) * 4 |
             (uint)((bVar6 & 1) != 0) | (uint)((bVar18 & 1) != 0) * 0x200000 |
             (uint)((bVar17 & 1) != 0) * 0x40000;
  cVar7 = &uStack_4 < (undefined1 *)0x1c;
  uVar19 = func_0x84709f8f(0x9678e2a);
  cVar3 = in((short)((uint6)uVar19 >> 0x20));
  uVar2 = _DAT_7c890001 >> 0x1c;
  _DAT_7c890001 = _DAT_7c890001 << 4 | uVar2;
  cRam01a88d20 = cRam01a88d20 + (char)((uint)unaff_EBX >> 8) + ((uVar2 & 1) != 0);
  param_1._1_2_ =
       (undefined2)
       CONCAT31((int3)((uint)extraout_ECX >> 8),
                (char)extraout_ECX - *(char *)(unaff_ESI + 0x44c70967));
  do {
    param_3._1_2_ = param_3._1_2_ + -1;
  } while (param_3._1_2_ != 0);
  bVar14 = (param_5 & 0x10000) != 0;
  if ((param_5 & 0x100) != 0 || (param_5 & 0x4000) != 0) {
    func_0x1724a01d();
    uVar4 = extraout_ECX_00;
    if ((bVar14 & 1) != 0) {
      uVar4 = 0x7be;
    }
    param_3._1_2_ = 0x6e;
    piVar5 = (int *)0xd44734;
    unique0x00017200 = 0x44206a4a;
    param_1._1_2_ = (undefined2)uVar4;
    stack0x00000007 = (undefined2)((uint)uVar4 >> 0x10);
    do {
      unique0x0000a300 = stack0x00000011 + *piVar5;
      piVar5 = piVar5 + 1;
      param_3._1_2_ = param_3._1_2_ + -1;
    } while (param_3._1_2_ != 0);
    stack0x00000011 = unique0x0000a300 & 0xfffffffe;
    if (0x83c < (int)stack0x00000011) {
      cVar8 = CONCAT22(param_2._1_2_,stack0x00000007) < 0x34;
      if (CONCAT22(param_2._1_2_,stack0x00000007) != 0x34) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      (**(code **)((CONCAT31((int3)((uint6)uVar19 >> 8),(cVar3 + '9') - cVar7) & 0xffffff10) +
                  0x24548bcc))();
      *(char *)(unaff_EBX + -0x2fcc6fee) =
           (*(char *)(unaff_EBX + -0x2fcc6fee) - extraout_CL) - cVar8;
    }
    return;
  }
  return;
}

