/*
 * Decompiled function
 * Entry address: 0xd55360
 * Signature: undefined FUN_00d55360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x1725ac35 | (global)
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00d55377) overlaps instruction at (ram,0x00d55374)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00d553ab) */

undefined4 FUN_00d55360(void)

{
  undefined4 in_EAX;
  int *piVar1;
  undefined2 in_SS;
  bool in_CF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar2;
  uint uVar3;
  
  if (!in_CF) {
    return in_EAX;
  }
  func_0x1725ac35(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar2 = 0xcc6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  uVar3 = 0x21b007d5;
  piVar1 = (int *)0xd5534c;
  do {
    uVar3 = uVar3 + *piVar1;
    piVar1 = piVar1 + 1;
    sVar2 = sVar2 + -1;
  } while (sVar2 != 0);
  if ((uVar3 | 1) == 0x445) {
    return in_EAX;
  }
  return in_EAX;
}

