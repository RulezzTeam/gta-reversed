/*
 * Decompiled function
 * Entry address: 0x123c1c0
 * Signature: undefined FUN_0123c1c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x123c1fb | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x17741acc | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined * | undefined
 * TYPE: void * | void
 */

/* WARNING: Instruction at (ram,0x0123c299) overlaps instruction at (ram,0x0123c295)
    */
/* WARNING: Removing unreachable block (ram,0x0123c242) */

undefined8 FUN_0123c1c0(void)

{
  short sVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 extraout_EDX;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 auStack_ae [134];
  undefined4 uStack_28;
  undefined2 uStack_24;
  ushort uStack_22;
  uint uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_012e4a92;
  pvStack_10 = ExceptionList;
                    /* WARNING: Call to offcut address within same function */
  puStack_14 = (undefined1 *)0x123c1f4;
  ExceptionList = &pvStack_10;
  uVar2 = func_0x0123c1fb();
  pcVar3 = (char *)((uVar2 ^ 0x91) + 0x481b701 & 0xffffffac);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  uStack_20 = (uint)pcVar3 ^ 0x24;
  puStack_18 = auStack_ae;
  LOCK();
  UNLOCK();
  _uStack_24 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                        (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  uStack_28 = 0x123c22f;
  puStack_1c = &stack0xfffffffc;
  puStack_14 = (undefined1 *)&pvStack_10;
  func_0x17741acc();
  sVar1 = 0x51;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44(extraout_EDX,uStack_20);
}

