/*
 * Decompiled function
 * Entry address: 0x1231ca0
 * Signature: undefined FUN_01231ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * CALLEE: ? @ 0x177375eb | (global)
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Instruction at (ram,0x01231d0b) overlaps instruction at (ram,0x01231d07)
    */
/* WARNING: Removing unreachable block (ram,0x01231d61) */
/* WARNING: Removing unreachable block (ram,0x01231d6d) */

bool FUN_01231ca0(byte param_1)

{
  uint uVar1;
  int extraout_ECX;
  int iVar2;
  undefined2 in_SS;
  bool in_ZF;
  byte in_TF;
  byte bVar3;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar4;
  
  if (in_ZF) {
    bVar3 = (in_TF & 1) != 0;
    func_0x177375eb(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
    iVar2 = extraout_ECX;
    if ((bVar3 & 1) != 0) {
      iVar2 = 0x7be;
    }
    *(undefined1 *)(iVar2 + -0x18) = 0;
    sVar4 = 0xa73;
    do {
      sVar4 = sVar4 + -1;
    } while (sVar4 != 0);
    uVar1 = FUN_012431c0();
    return (uVar1 & 1 << (param_1 & 0x1f)) != 0;
  }
  uVar1 = FUN_012431c0();
  return (uVar1 & 1 << (param_1 & 0x1f)) != 0;
}

