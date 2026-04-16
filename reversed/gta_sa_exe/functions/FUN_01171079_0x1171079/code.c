/*
 * Decompiled function
 * Entry address: 0x1171079
 * Signature: undefined FUN_01171079(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011710b7 @ 0x11710b7 | (global)
 * CALLEE: ? @ (const, 0x2, 4) | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x17676987 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 * TYPE: short | short
 * TYPE: byte | byte
 */

/* WARNING: Instruction at (ram,0x01171156) overlaps instruction at (ram,0x01171152)
    */
/* WARNING: Removing unreachable block (ram,0x011710fd) */

int FUN_01171079(void)

{
  uint uVar1;
  undefined2 extraout_DX;
  uint unaff_EBX;
  undefined4 *unaff_ESI;
  undefined2 in_SS;
  byte bVar3;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar4;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  uint uVar2;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_012c2765;
  pvStack_10 = ExceptionList;
  bVar3 = 0;
  ExceptionList = &pvStack_10;
  FUN_011710b7();
  uVar1 = *(uint *)((int)unaff_ESI + -0x1b);
  uVar2 = *(uint *)((int)unaff_ESI + -0x1b);
  out(*unaff_ESI,extraout_DX);
  pvStack_10 = (void *)((int)pvStack_10 + 0xb0);
  LOCK();
  UNLOCK();
  func_0x17676987(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar4 = 0x67;
  do {
    sVar4 = sVar4 + -1;
  } while (sVar4 != 0);
  LOCK();
  UNLOCK();
  return (int)unaff_ESI + (unaff_EBX < uVar1 || unaff_EBX - uVar2 < (uint)bVar3) + 0x9f576605;
}

