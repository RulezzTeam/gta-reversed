/*
 * Decompiled function
 * Entry address: 0xf73990
 * Signature: undefined FUN_00f73990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x17479247 | (global)
 * CALLEE: ? @ 0x174792ea | (global)
 * CALLEE: ? @ (const, 0x0, 4) | (global)
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00f739be) overlaps instruction at (ram,0x00f739bd)
    */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x00f73a60) */
/* WARNING: Removing unreachable block (ram,0x00f739bd) */

undefined4 FUN_00f73990(void)

{
  undefined4 in_EAX;
  int *piVar1;
  undefined4 uVar2;
  undefined2 in_SS;
  byte in_CF;
  byte bVar3;
  byte in_AC;
  byte bVar4;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  byte bVar5;
  short sVar6;
  uint uVar7;
  
  bVar3 = (in_CF & 1) != 0;
  bVar5 = (in_ID & 1) != 0;
  bVar4 = (in_AC & 1) != 0;
  uVar2 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                   (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  func_0x17479247(uVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  sVar6 = 0xa08;
  piVar1 = (int *)0xf73960;
  uVar7 = 0x21bdfa8c;
  do {
    uVar7 = uVar7 + *piVar1;
    piVar1 = piVar1 + 1;
    sVar6 = sVar6 + -1;
  } while (sVar6 != 0);
  if ((bVar3 & 1) != 0) {
    return in_EAX;
  }
  func_0x174792ea(CONCAT22((ushort)((bVar5 & 1) != 0) * 0x20 | (ushort)((bVar4 & 1) != 0) * 4,
                           (short)uVar2),in_EAX,uVar7 & 0xfffffffe);
  sVar6 = 0x41;
  piVar1 = (int *)0xf73a00;
  uVar7 = 0x6966aa43;
  do {
    uVar7 = uVar7 + *piVar1;
    piVar1 = piVar1 + 1;
    sVar6 = sVar6 + -1;
  } while (sVar6 != 0);
  if ((int)(uVar7 & 0xfffffffe) < 0x5db) {
    return in_EAX;
  }
  uVar2 = (*(code *)0x0)();
  return uVar2;
}

