/*
 * Decompiled function
 * Entry address: 0xe38ff0
 * Signature: undefined FUN_00e38ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x1733e8a7 | (global)
 * CALLEE: ? @ 0x1733e94b | (global)
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Instruction at (ram,0x00e3908c) overlaps instruction at (ram,0x00e39089)
    */
/* WARNING: Removing unreachable block (ram,0x00e3901d) */
/* WARNING: Removing unreachable block (ram,0x00e38fc5) */
/* WARNING: Removing unreachable block (ram,0x00e3902a) */
/* WARNING: Removing unreachable block (ram,0x00e390c1) */
/* WARNING: Removing unreachable block (ram,0x00e390de) */
/* WARNING: Removing unreachable block (ram,0x00e390cd) */

undefined4 FUN_00e38ff0(void)

{
  undefined4 in_EAX;
  int *piVar1;
  undefined2 in_SS;
  byte in_CF;
  byte bVar2;
  byte in_AC;
  byte bVar3;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  byte bVar4;
  short sVar5;
  undefined4 uVar6;
  uint uVar7;
  
  bVar2 = (in_CF & 1) != 0;
  bVar4 = (in_ID & 1) != 0;
  bVar3 = (in_AC & 1) != 0;
  uVar6 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                   (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  func_0x1733e8a7(uVar6);
  sVar5 = 0x4bf;
  piVar1 = (int *)0xe38fc0;
  uVar7 = 0x7fe79be0;
  do {
    uVar7 = uVar7 + *piVar1;
    piVar1 = piVar1 + 1;
    sVar5 = sVar5 + -1;
  } while (sVar5 != 0);
  if ((bVar2 & 1) != 0) {
    return in_EAX;
  }
  func_0x1733e94b(CONCAT22((ushort)((bVar4 & 1) != 0) * 0x20 | (ushort)((bVar3 & 1) != 0) * 4,
                           (short)uVar6),in_EAX,uVar7 | 1);
  sVar5 = 0x6f;
  piVar1 = (int *)0xe39064;
  uVar7 = 0x7b47e611;
  do {
    uVar7 = uVar7 + *piVar1;
    piVar1 = piVar1 + 1;
    sVar5 = sVar5 + -1;
  } while (sVar5 != 0);
  if ((int)((uVar7 | 1) ^ 0x52f50) < 0x52090) {
    return in_EAX;
  }
  return in_EAX;
}

