/*
 * Decompiled function
 * Entry address: 0x12063c0
 * Signature: undefined FUN_012063c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x1770bc77 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Instruction at (ram,0x0120645b) overlaps instruction at (ram,0x01206458)
    */
/* WARNING: Removing unreachable block (ram,0x012063ed) */
/* WARNING: Removing unreachable block (ram,0x012063fd) */

undefined3 FUN_012063c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined2 in_SS;
  byte in_PF;
  byte bVar2;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  bVar2 = (in_PF & 1) != 0;
  func_0x1770bc77(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0xe38;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar2 & 1) != 0) {
    return param_3._1_3_;
  }
  return param_3._1_3_;
}

