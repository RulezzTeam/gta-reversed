/*
 * Decompiled function
 * Entry address: 0xf7c75d
 * Signature: undefined FUN_00f7c75d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x17482036 | (global)
 * CALLEE: ? @ 0x1748204e | (global)
 * CALLEE: ? @ (const, 0x10, 4) | (global)
 * CALLEE: ? @ (unique, 0x7ce00, 4) | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: short | short
 */

/* WARNING: Instruction at (ram,0x00f7c779) overlaps instruction at (ram,0x00f7c776)
    */
/* WARNING: Removing unreachable block (ram,0x00f7c7c4) */
/* WARNING: Removing unreachable block (ram,0x00f7c7d3) */

undefined8 FUN_00f7c75d(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 in_EAX;
  int in_ECX;
  undefined4 in_EDX;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  uint uVar3;
  undefined2 in_SS;
  byte in_AC;
  byte bVar4;
  byte in_VIF;
  byte bVar5;
  byte in_VIP;
  byte bVar6;
  byte in_ID;
  byte bVar7;
  undefined8 uVar8;
  undefined2 uStack0000000d;
  undefined2 uStack0000000f;
  undefined2 uStack00000011;
  undefined2 uStack00000013;
  short sStack00000015;
  undefined2 uStack00000017;
  uint *puStack00000019;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar2 = puStack00000019;
  uVar10 = 0x38b1;
  if (in_ECX != 0) {
    return CONCAT44(in_EDX,in_EAX);
  }
  bVar7 = (in_ID & 1) != 0;
  bVar4 = (in_AC & 1) != 0;
  bVar6 = 0;
  bVar5 = 0;
  uVar9 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                   (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  func_0x17482036(uVar9);
  func_0x1748204e(CONCAT22((ushort)(bVar7 & 1) * 0x20 | (ushort)(bVar6 & 1) * 0x10 |
                           (ushort)(bVar5 & 1) * 8 | (ushort)(bVar4 & 1) * 4,(short)uVar9),in_EAX,
                  uVar10);
  sStack00000015 = 0x3d;
  uStack00000017 = 2;
  uStack00000011 = (undefined2)unaff_ESI;
  uStack00000013 = (undefined2)((uint)unaff_ESI >> 0x10);
  cRam01ef8e98 = (cRam01ef8e98 - (char)((uint)unaff_EBX >> 8)) -
                 ((undefined1 *)((int)((int)register0x00000010 + 0x18) + 5) < (undefined1 *)0x24);
  uStack0000000d = (undefined2)extraout_EDX;
  uStack0000000f = (undefined2)((uint)extraout_EDX >> 0x10);
  puStack00000019 = (uint *)&DAT_00f7c74c;
  uVar3 = 0;
  do {
    uVar3 = uVar3 ^ *puStack00000019;
    puStack00000019 = puStack00000019 + 1;
    sStack00000015 = sStack00000015 + -1;
  } while (sStack00000015 != 0);
  if ((0x7c8 < (int)uVar3) && (CONCAT22(uStack00000011,uStack0000000f) != 0x1c)) {
    pcVar1 = (code *)swi(3);
    uVar8 = (*pcVar1)();
    return uVar8;
  }
  return CONCAT44(extraout_EDX,uVar2);
}

