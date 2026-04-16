/*
 * Decompiled function
 * Entry address: 0x124af80
 * Signature: undefined FUN_0124af80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01242df0 @ 0x1242df0 | (global)
 * CALLEE: FUN_012a0470 @ 0x12a0470 | (global)
 * CALLEE: FUN_0124b013 @ 0x124b013 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined4[15] | undefined4[15
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Instruction at (ram,0x0124b039) overlaps instruction at (ram,0x0124b035)
    */
/* WARNING: Unable to track spacebase fully for stack */

uint FUN_0124af80(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  char cVar5;
  char in_AF;
  char cVar6;
  char cVar7;
  undefined4 auStack_94 [15];
  undefined4 uStack_58;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x4c;
  uStack_58 = 0x38;
  auStack_94[0] = 0x40;
  FUN_01242df0();
  puVar3 = auStack_94;
  auStack_94[0] = 0x124afdf;
  uStack_c = FUN_012a0470();
  *(undefined4 *)((int)puVar3 + -4) = 0x40;
  *(undefined4 *)((int)puVar3 + -8) = 0;
  bVar4 = (undefined1 *)((int)puVar3 + -8) < &DAT_00000004;
  cVar7 = (int)((int)puVar3 + -0xc) < 0;
  cVar6 = puVar3 == (undefined4 *)0xc;
  cVar5 = (POPCOUNT((uint)((int)puVar3 + -0xc) & 0xff) & 1U) == 0;
  *(undefined4 *)((int)puVar3 + -0xc) = uStack_c;
  *(undefined4 *)((int)puVar3 + -0x10) = 0x124b00c;
  uVar1 = FUN_0124b013();
  uVar2 = CONCAT22((short)((uint)uVar1 >> 0x10),
                   CONCAT11(cVar7 << 7 | cVar6 << 6 | in_AF << 4 | cVar5 << 2 | 2U | bVar4,
                            (char)uVar1)) + 1;
  if (!bVar4) {
    uVar2 = uVar2 & 0xffffff87 | 0x24;
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return uVar2;
}

