/*
 * Decompiled function
 * Entry address: 0xccaec0
 * Signature: undefined FUN_00ccaec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x171d078f | (global)
 * CALLEE: ? @ (const, 0x0, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: short | short
 */

/* WARNING: Instruction at (ram,0x00ccaed1) overlaps instruction at (ram,0x00ccaece)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x00ccaf05) */

undefined4 FUN_00ccaec0(void)

{
  undefined4 in_EAX;
  int *piVar1;
  undefined4 uVar2;
  undefined2 in_SS;
  bool in_ZF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar3;
  uint uStack_8;
  
  if (in_ZF) {
    return in_EAX;
  }
  func_0x171d078f(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar3 = 0x36;
  piVar1 = (int *)0xccaea8;
  uStack_8 = 0x66320d94;
  do {
    uStack_8 = uStack_8 + *piVar1;
    piVar1 = piVar1 + 1;
    sVar3 = sVar3 + -1;
  } while (sVar3 != 0);
  uStack_8 = uStack_8 | 1;
  if ((int)(uStack_8 ^ 0x89916) < 0x89da2) {
    return in_EAX;
  }
  uVar2 = (*(code *)0x0)();
  return uVar2;
}

