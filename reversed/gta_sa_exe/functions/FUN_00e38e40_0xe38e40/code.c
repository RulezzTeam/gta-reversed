/*
 * Decompiled function
 * Entry address: 0xe38e40
 * Signature: undefined FUN_00e38e40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0xe38e89 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x1733e782 | (global)
 * CALLEE: ? @ 0x1733e79a | (global)
 * CALLEE: FUN_00e38fac @ 0xe38fac | (global)
 * CALLEE: ? @ (const, 0x2, 4) | (global)
 * TYPE: char * | char
 * TYPE: uint * | uint
 * TYPE: undefined3 | undefined3
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00e38eae) overlaps instruction at (ram,0x00e38eaa)
    */
/* WARNING: Removing unreachable block (ram,0x00e38f10) */

uint FUN_00e38e40(void)

{
  short sVar1;
  char cVar2;
  uint *in_EAX;
  undefined4 uVar3;
  undefined3 uVar6;
  uint *puVar5;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined2 extraout_DX;
  uint uVar7;
  uint *unaff_EBP;
  undefined4 *unaff_ESI;
  undefined2 in_SS;
  byte in_AF;
  bool bVar8;
  bool in_SF;
  byte in_TF;
  byte bVar9;
  bool bVar10;
  byte in_AC;
  byte bVar11;
  byte in_VIF;
  byte bVar12;
  byte in_VIP;
  byte bVar13;
  byte in_ID;
  byte bVar14;
  undefined4 uStack_8;
  uint *puStack_4;
  char *pcVar4;
  
  puStack_4 = unaff_EBP;
  if (!in_SF) {
    while ((undefined1 *)0x3 < &uStack_8) {
      in_ECX = -0x3c5de760;
      puStack_4 = (uint *)&puStack_4;
    }
    bVar10 = SCARRY4(in_ECX,0x227314fc);
    bVar8 = in_ECX == -0x227314fc;
    uStack_8 = in_ECX;
                    /* WARNING: Call to offcut address within same function */
    uVar3 = func_0x00e38e89();
    uVar6 = (undefined3)((uint)uVar3 >> 8);
    uVar7 = CONCAT31(uVar6,DAT_7d161f77);
    if (bVar10) {
      return uVar7 & 0xffffff04;
    }
    if (!bVar8) {
      return uVar7;
    }
    in_AF = 9 < (DAT_7d161f77 + 0x24U & 0xf) | in_AF;
    bVar9 = DAT_7d161f77 + 0x24U + in_AF * '\x06';
    uVar7 = CONCAT31(uVar6,bVar9) & 0xffffff0f;
    cVar2 = (char)uVar7;
    pcVar4 = (char *)CONCAT22((short)(uVar7 >> 0x10),
                              CONCAT11((char)((uint)uVar3 >> 8) + in_AF,cVar2));
    *pcVar4 = *pcVar4 + cVar2;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return bVar9 & 0xf ^ 0x24;
  }
  uStack_8._2_2_ =
       (ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 | (ushort)(in_VIF & 1) * 8 |
       (ushort)(in_AC & 1) * 4;
  bVar9 = (in_TF & 1) != 0;
  bVar14 = (in_ID & 1) != 0;
  bVar11 = (in_AC & 1) != 0;
  bVar13 = 0;
  bVar12 = 0;
  uStack_8 = CONCAT22(uStack_8._2_2_,in_SS);
  puStack_4 = in_EAX;
  func_0x1733e782();
  uStack_8._2_2_ =
       (ushort)(bVar14 & 1) * 0x20 | (ushort)(bVar13 & 1) * 0x10 | (ushort)(bVar12 & 1) * 8 |
       (ushort)(bVar11 & 1) * 4;
  bVar9 = (bVar9 & 1) != 0;
  func_0x1733e79a();
  uStack_8 = extraout_ECX;
  if ((bVar9 & 1) != 0) {
    uStack_8 = 0x7be;
  }
  sVar1 = 0x56d;
  puVar5 = puStack_4;
  puStack_4 = (uint *)0xe38e98;
  uVar7 = 0;
  do {
    uVar7 = uVar7 ^ *puStack_4;
    puStack_4 = puStack_4 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  puStack_4 = unaff_EBP;
  if (uVar7 == 0xb6a) {
    while ((undefined1 *)0x3 < &uStack_8) {
      uStack_8 = 0xc3a2006a;
      puStack_4 = (uint *)&puStack_4;
    }
    FUN_00e38fac();
    out(*unaff_ESI,extraout_DX);
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return 0xf5;
  }
  return (uint)puVar5;
}

