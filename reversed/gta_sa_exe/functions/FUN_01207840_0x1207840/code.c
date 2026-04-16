/*
 * Decompiled function
 * Entry address: 0x1207840
 * Signature: undefined FUN_01207840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x1770d12c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: byte | byte
 */

/* WARNING: Instruction at (ram,0x0120786f) overlaps instruction at (ram,0x0120786c)
    */
/* WARNING: Removing unreachable block (ram,0x012078a2) */

undefined8 FUN_01207840(int param_1)

{
  undefined4 in_EAX;
  undefined4 in_EDX;
  undefined4 extraout_EDX;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar1;
  
  if (param_1 != 0) {
    func_0x1770d12c(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
    sVar1 = 0x59;
    do {
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
    return CONCAT44(extraout_EDX,in_EAX);
  }
  return CONCAT44(in_EDX,in_EAX);
}

