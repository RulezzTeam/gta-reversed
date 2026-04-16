/*
 * Decompiled function
 * Entry address: 0x101bee0
 * Signature: undefined FUN_0101bee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x17521797 | (global)
 * CALLEE: ? @ 0x1752183a | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Instruction at (ram,0x0101bf7d) overlaps instruction at (ram,0x0101bf7a)
    */
/* WARNING: Removing unreachable block (ram,0x0101bf0d) */
/* WARNING: Removing unreachable block (ram,0x0101bfb0) */
/* WARNING: Removing unreachable block (ram,0x0101bfdc) */

uint FUN_0101bee0(void)

{
  byte *pbVar1;
  int iVar2;
  code *pcVar3;
  uint in_EAX;
  int *piVar4;
  undefined4 uVar5;
  char extraout_CL;
  int *piVar6;
  undefined2 in_SS;
  char cVar7;
  byte in_SF;
  byte bVar8;
  byte in_OF;
  byte bVar9;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar10;
  uint uVar11;
  
  bVar9 = (in_OF & 1) != 0;
  bVar8 = (in_SF & 1) != 0;
  uVar5 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                   (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  func_0x17521797(uVar5);
  sVar10 = 0x12e;
  piVar6 = &DAT_0101beb0;
  uVar11 = 0x6cba6b8e;
  do {
    uVar11 = uVar11 + *piVar6;
    piVar6 = piVar6 + 1;
    sVar10 = sVar10 + -1;
  } while (sVar10 != 0);
  if (((bVar9 & 1) != 0) == ((bVar8 & 1) != 0)) {
    func_0x1752183a((short)uVar5,in_EAX,uVar11 & 0xfffffffe);
    sVar10 = 0x62;
    uVar11 = 0x18221ee1;
    piVar6 = (int *)0x101bf50;
    do {
      piVar4 = piVar6;
      iVar2 = *piVar4;
      uVar11 = uVar11 + iVar2;
      sVar10 = sVar10 + -1;
      piVar6 = piVar4 + 1;
    } while (sVar10 != 0);
    if (0x9eeb6 < ((uVar11 | 1) ^ 0x9e0f9)) {
      cVar7 = in_EAX >> 0x10 < 4;
      if (in_EAX >> 0x10 != 4) {
        pcVar3 = (code *)swi(3);
        uVar11 = (*pcVar3)();
        return uVar11;
      }
      uVar5 = (*(code *)piVar4[0x91522f4])();
      *(char *)(iVar2 + 0x33d28b12) = (*(char *)(iVar2 + 0x33d28b12) - extraout_CL) - cVar7;
      pbVar1 = (byte *)(iVar2 + 0x24448bd2);
      bVar9 = *pbVar1;
      *pbVar1 = *pbVar1 >> 1 | (bVar9 & 1) << 7;
      in_EAX = CONCAT31((int3)((uint)uVar5 >> 8),(char)uVar5 + -0x75 + (bVar9 & 1)) & 0xffffff10;
    }
    return in_EAX;
  }
  return in_EAX;
}

