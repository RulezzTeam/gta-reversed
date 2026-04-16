/*
 * Decompiled function
 * Entry address: 0xe3ad80
 * Signature: undefined FUN_00e3ad80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x1734064e | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Instruction at (ram,0x00e3ad91) overlaps instruction at (ram,0x00e3ad8e)
    */
/* WARNING: Removing unreachable block (ram,0x00e3adc4) */
/* WARNING: Removing unreachable block (ram,0x00e3add1) */
/* WARNING: Removing unreachable block (ram,0x00e3ae22) */

undefined4 FUN_00e3ad80(void)

{
  uint uVar1;
  code *pcVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  int *piVar4;
  undefined2 in_SS;
  bool in_ZF;
  char in_SF;
  char in_OF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar5;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  if (in_ZF || in_OF != in_SF) {
    return in_EAX;
  }
  func_0x1734064e(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar5 = 0x30;
  piVar4 = &DAT_00e3ad64;
  uStack_6 = 0x72f2;
  uStack_8 = 0x51;
  uStack_7 = 0x11;
  do {
    uVar1 = CONCAT22(uStack_6,CONCAT11(uStack_7,uStack_8)) + *piVar4;
    uStack_8 = (undefined1)uVar1;
    uStack_7 = (undefined1)(uVar1 >> 8);
    uStack_6 = (undefined2)(uVar1 >> 0x10);
    piVar4 = piVar4 + 1;
    sVar5 = sVar5 + -1;
  } while (sVar5 != 0);
  uStack_6 = (undefined2)((uVar1 & 0xfffffffe) - 0x744 >> 0x10);
  if ((0x743 < (uVar1 & 0xfffffffe)) && (CONCAT22(0x2a8d,uStack_6) != 0x14)) {
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return uVar3;
  }
  return in_EAX;
}

