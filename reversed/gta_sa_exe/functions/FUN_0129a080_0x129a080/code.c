/*
 * Decompiled function
 * Entry address: 0x129a080
 * Signature: undefined FUN_0129a080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x1779f94f | (global)
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int * | int
 * TYPE: undefined2 | undefined2
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x0129a091) overlaps instruction at (ram,0x0129a08e)
    */
/* WARNING: Removing unreachable block (ram,0x0129a0c5) */

void FUN_0129a080(void)

{
  char *in_EAX;
  int *piVar1;
  undefined2 in_SS;
  bool in_CF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar2;
  uint uStack_8;
  
  if (!in_CF) {
    func_0x1779f94f(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
    sVar2 = 0x73;
    piVar1 = &DAT_0129a068;
    uStack_8 = 0x1ef5bdb1;
    do {
      uStack_8 = uStack_8 + *piVar1;
      piVar1 = piVar1 + 1;
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
    uStack_8 = uStack_8 & 0xfffffffe;
    if (0x153 < uStack_8) {
      *in_EAX = *in_EAX - (char)in_EAX;
      *in_EAX = *in_EAX + (char)in_EAX;
    }
    return;
  }
  return;
}

