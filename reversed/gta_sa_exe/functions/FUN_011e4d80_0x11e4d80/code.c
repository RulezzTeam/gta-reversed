/*
 * Decompiled function
 * Entry address: 0x11e4d80
 * Signature: undefined FUN_011e4d80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x176ea637 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Instruction at (ram,0x011e4e1b) overlaps instruction at (ram,0x011e4e18)
    */
/* WARNING: Removing unreachable block (ram,0x011e4dad) */
/* WARNING: Removing unreachable block (ram,0x011e4dbd) */

undefined4 FUN_011e4d80(undefined4 param_1)

{
  short sVar1;
  undefined2 in_SS;
  byte in_ZF;
  byte bVar2;
  byte in_SF;
  byte bVar3;
  byte in_OF;
  byte bVar4;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  bVar4 = (in_OF & 1) != 0;
  bVar3 = (in_SF & 1) != 0;
  bVar2 = (in_ZF & 1) != 0;
  func_0x176ea637(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x49b;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  if ((bVar2 & 1) != 0 || ((bVar4 & 1) != 0) != ((bVar3 & 1) != 0)) {
    return param_1;
  }
  return param_1;
}

