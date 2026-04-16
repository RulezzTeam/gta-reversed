/*
 * Decompiled function
 * Entry address: 0xda4b6c
 * Signature: undefined FUN_00da4b6c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0xda4b7f | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x172aa44f | (global)
 * TYPE: char * | char
 * TYPE: undefined3 | undefined3
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Instruction at (ram,0x00da4c1e) overlaps instruction at (ram,0x00da4c1a)
    */
/* WARNING: Removing unreachable block (ram,0x00da4bc5) */

uint FUN_00da4b6c(void)

{
  undefined4 uVar1;
  undefined3 uVar3;
  char *pcVar2;
  undefined4 unaff_EBX;
  int unaff_ESI;
  undefined2 in_SS;
  char cVar4;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar5;
  
  cVar4 = &stack0x00000000 < &DAT_00000004;
                    /* WARNING: Call to offcut address within same function */
  uVar1 = func_0x00da4b7f();
  *(char *)(unaff_ESI + -0x237cfeeb) =
       *(char *)(unaff_ESI + -0x237cfeeb) + (char)((uint)unaff_EBX >> 8) + cVar4;
  uVar3 = (undefined3)((uint)uVar1 >> 8);
  pcVar2 = (char *)CONCAT31(uVar3,0xa5);
  *pcVar2 = *pcVar2 + -0x5b;
  LOCK();
  UNLOCK();
  func_0x172aa44f(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar5 = 0x38;
  do {
    sVar5 = sVar5 + -1;
  } while (sVar5 != 0);
  LOCK();
  UNLOCK();
  return CONCAT31(uVar3,0xa5) ^ 0x24;
}

