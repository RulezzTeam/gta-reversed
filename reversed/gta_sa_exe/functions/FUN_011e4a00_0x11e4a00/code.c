/*
 * Decompiled function
 * Entry address: 0x11e4a00
 * Signature: undefined FUN_011e4a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x176ea2b7 | (global)
 * CALLEE: ? @ 0x84baa2cf | (global)
 * CALLEE: ? @ (const, 0x1, 4) | (global)
 * TYPE: byte | byte
 * TYPE: undefined6 | undefined6
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: undefined3 | undefined3
 */

/* WARNING: Instruction at (ram,0x011e4a9a) overlaps instruction at (ram,0x011e4a97)
    */
/* WARNING: Removing unreachable block (ram,0x011e4a6b) */
/* WARNING: Removing unreachable block (ram,0x011e4aa0) */
/* WARNING: Removing unreachable block (ram,0x011e4a90) */

void FUN_011e4a00(void)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  undefined3 uVar6;
  int *piVar5;
  byte bVar7;
  int extraout_ECX;
  byte *pbVar8;
  int unaff_EBX;
  undefined2 in_SS;
  char cVar9;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined6 uVar10;
  int iVar11;
  
  func_0x176ea2b7(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  piVar5 = (int *)0x11e49d0;
  iVar11 = 0x6a359041;
  do {
    iVar11 = iVar11 + *piVar5;
    cVar9 = (int *)0xfffffffb < piVar5;
    uVar10 = func_0x84baa2cf(iVar11);
    cVar2 = in((short)((uint6)uVar10 >> 0x20));
    pbVar8 = (byte *)(extraout_ECX + 1);
    uVar4 = CONCAT31((int3)((uint6)uVar10 >> 8),cVar2 + -0x39 + cVar9) & 0xffffff10 ^ 0x2444c76a;
    uVar6 = (undefined3)(uVar4 >> 8);
    bVar3 = (byte)uVar4 | 0xf5 | *pbVar8;
    *(char *)(extraout_ECX + -0x47f7dbbb) = *(char *)(extraout_ECX + -0x47f7dbbb) + (char)pbVar8;
    pbVar1 = (byte *)(extraout_ECX + 0x1f);
    *pbVar1 = *pbVar1 >> 1 | *pbVar1 << 7;
    pbVar8 = pbVar8 + CONCAT31(uVar6,bVar3);
    piVar5 = (int *)(CONCAT31(uVar6,bVar3) & 0xffffff10);
    pbVar1 = pbVar8 + -0x72fbdb8c;
    bVar3 = *pbVar1;
    bVar7 = (byte)pbVar8;
    *pbVar1 = *pbVar1 + bVar7;
    uVar4 = (int)pbVar8 - *(int *)(unaff_EBX + 0x24740130);
    *(char *)(unaff_EBX + 0x4c083f6) =
         *(char *)(unaff_EBX + 0x4c083f6) + ((char)uVar4 - CARRY1(bVar3,bVar7)) +
         (pbVar8 < *(byte **)(unaff_EBX + 0x24740130) || uVar4 < CARRY1(bVar3,bVar7));
  } while( true );
}

