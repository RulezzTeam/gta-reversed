/*
 * Decompiled function
 * Entry address: 0x129ca00
 * Signature: undefined FUN_0129ca00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x177a22ce | (global)
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: int * | int
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x0129ca11) overlaps instruction at (ram,0x0129ca0e)
    */
/* WARNING: Removing unreachable block (ram,0x0129ca44) */

void FUN_0129ca00(void)

{
  byte *in_EAX;
  int *piVar1;
  undefined2 in_SS;
  bool in_ZF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar2;
  uint uStack_8;
  
  if (!in_ZF) {
    func_0x177a22ce(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
    sVar2 = 0x37;
    piVar1 = &DAT_0129c9e4;
    uStack_8 = 0x318adc11;
    do {
      uStack_8 = uStack_8 + *piVar1;
      piVar1 = piVar1 + 1;
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
    uStack_8 = uStack_8 & 0xfffffffe;
    if (0x596 < (int)uStack_8) {
      *in_EAX = *in_EAX | (byte)in_EAX;
      *in_EAX = *in_EAX + (byte)in_EAX;
    }
    return;
  }
  return;
}

