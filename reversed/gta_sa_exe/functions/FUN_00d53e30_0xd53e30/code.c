/*
 * Decompiled function
 * Entry address: 0xd53e30
 * Signature: undefined FUN_00d53e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x17259700 | (global)
 * CALLEE: FUN_00d53f60 @ 0xd53f60 | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00d53f0d) overlaps instruction at (ram,0x00d53f09)
    */
/* WARNING: Removing unreachable block (ram,0x00d53e76) */

void FUN_00d53e30(undefined4 param_1)

{
  short sVar1;
  int *piVar2;
  undefined2 in_SS;
  bool in_CF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar3;
  undefined4 uVar4;
  
  if (!in_CF) {
    FUN_00d53f60(param_1,0,0xffffffff);
    return;
  }
  uVar4 = 0xffffffff;
  func_0x17259700(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0xddf;
  piVar2 = (int *)0xd53e00;
  uVar3 = 0x62a6b734;
  do {
    uVar3 = uVar3 + *piVar2;
    piVar2 = piVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  FUN_00d53f60(param_1,uVar3 & 0xfffffffe,uVar4);
  return;
}

