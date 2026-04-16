/*
 * Decompiled function
 * Entry address: 0xe3b520
 * Signature: undefined FUN_00e3b520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x17340dd7 | (global)
 * CALLEE: ? @ 0x17340e74 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00e3b54e) overlaps instruction at (ram,0x00e3b54d)
    */
/* WARNING: Removing unreachable block (ram,0x00e3b5ea) */
/* WARNING: Removing unreachable block (ram,0x00e3b54d) */

undefined4 FUN_00e3b520(void)

{
  undefined4 in_EAX;
  int *piVar1;
  undefined2 in_SS;
  byte in_SF;
  byte bVar2;
  byte in_OF;
  byte bVar3;
  byte in_AC;
  byte bVar4;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  byte bVar5;
  short sVar6;
  undefined4 uVar7;
  uint uVar8;
  
  bVar3 = (in_OF & 1) != 0;
  bVar2 = (in_SF & 1) != 0;
  bVar5 = (in_ID & 1) != 0;
  bVar4 = (in_AC & 1) != 0;
  uVar7 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                   (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  func_0x17340dd7(uVar7);
  sVar6 = 0xb5a;
  piVar1 = (int *)0xe3b4f0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  uVar8 = 0x24470e33;
  do {
    uVar8 = uVar8 + *piVar1;
    piVar1 = piVar1 + 1;
    sVar6 = sVar6 + -1;
  } while (sVar6 != 0);
  if (((bVar3 & 1) != 0) != ((bVar2 & 1) != 0)) {
    return in_EAX;
  }
  func_0x17340e74(CONCAT22((ushort)((bVar5 & 1) != 0) * 0x20 | (ushort)((bVar4 & 1) != 0) * 4,
                           (short)uVar7),in_EAX,uVar8 | 1);
  sVar6 = 0x72;
  piVar1 = (int *)0xe3b58c;
  uVar8 = 0x7fd9f15a;
  do {
    uVar8 = uVar8 + *piVar1;
    piVar1 = piVar1 + 1;
    sVar6 = sVar6 + -1;
  } while (sVar6 != 0);
  if (((uVar8 | 1) ^ 0x96405) < 0x96897) {
    return in_EAX;
  }
  return in_EAX;
}

