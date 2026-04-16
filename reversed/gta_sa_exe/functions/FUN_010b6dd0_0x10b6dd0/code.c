/*
 * Decompiled function
 * Entry address: 0x10b6dd0
 * Signature: undefined FUN_010b6dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x10b6de8 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x175bc6b8 | (global)
 * TYPE: char * | char
 * TYPE: undefined3 | undefined3
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Instruction at (ram,0x010b6e87) overlaps instruction at (ram,0x010b6e83)
    */
/* WARNING: Removing unreachable block (ram,0x010b6e2e) */
/* WARNING: Removing unreachable block (ram,0x010b6e3a) */

undefined4 FUN_010b6dd0(void)

{
  undefined1 *puVar1;
  undefined3 uVar3;
  char *pcVar2;
  int extraout_ECX;
  byte unaff_BP;
  int unaff_EDI;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar4;
  undefined4 in_stack_00000014;
  undefined8 in_stack_00000018;
  
                    /* WARNING: Call to offcut address within same function */
  uVar4 = func_0x010b6de8();
  pcVar2 = (char *)((ulonglong)uVar4 >> 0x20);
  if (extraout_ECX == 1) {
    uVar3 = (undefined3)((ulonglong)uVar4 >> 8);
    pcVar2 = (char *)CONCAT31(uVar3,0xa5);
    *pcVar2 = *pcVar2 + -0x5b;
    LOCK();
    UNLOCK();
    func_0x175bc6b8(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS),
                    CONCAT31(uVar3,0xa5) ^ 0x24,unaff_EDI + 4);
    in_stack_00000014._2_2_ = 0x59;
  }
  else {
    *pcVar2 = *pcVar2 + ((byte)uVar4 & 0x18);
    puVar1 = (undefined1 *)((uint)unaff_BP * 0x1000000 + -0x46ebdbb4);
    *puVar1 = *puVar1;
    in_stack_00000018._2_4_ = 0x89010b00;
  }
  do {
    in_stack_00000014._2_2_ = in_stack_00000014._2_2_ + -1;
  } while (in_stack_00000014._2_2_ != 0);
  LOCK();
  UNLOCK();
  return in_stack_00000018._2_4_;
}

