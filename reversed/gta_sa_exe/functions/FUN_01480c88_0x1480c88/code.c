/*
 * Decompiled function
 * Entry address: 0x1480c88
 * Signature: undefined FUN_01480c88(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: uint3 | uint3
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01480c88(void)

{
  byte bVar1;
  byte bVar2;
  uint in_EAX;
  uint in_ECX;
  uint uVar3;
  uint3 uVar5;
  ushort uVar6;
  int iVar4;
  undefined4 in_EDX;
  char cVar7;
  byte bVar8;
  uint uVar9;
  ushort uVar10;
  uint unaff_EBP;
  uint uVar11;
  int iVar12;
  
  uVar3 = in_ECX >> 0x18 | (in_ECX & 0xff0000) >> 8 | (in_ECX & 0xff00) << 8 | in_ECX << 0x18;
  iVar4 = 0x1f;
  if (uVar3 != 0) {
    for (; uVar3 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar12 = 0x1f;
  if (in_EAX != 0) {
    for (; in_EAX >> iVar12 == 0; iVar12 = iVar12 + -1) {
    }
  }
  uVar6 = (ushort)((uint)iVar12 >> 0x10);
  uVar10 = CONCAT11(~(byte)iVar4,(char)iVar12);
  uVar3 = (uint)(uVar6 >> 8) | ((uVar6 & 0xff) << 0x10) >> 8 | (uVar10 & 0xff00) << 8 |
          (uint)uVar10 << 0x18;
  iVar4 = 0x1f;
  if (uVar3 != 0) {
    for (; uVar3 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar12 = 0x1f;
  if (in_EAX != 0) {
    for (; in_EAX >> iVar12 == 0; iVar12 = iVar12 + -1) {
    }
  }
  uVar6 = (ushort)((uint)iVar12 >> 0x10);
  uVar10 = CONCAT11(~(byte)iVar4,(char)iVar12);
  uVar3 = (uint)(uVar6 >> 8) | ((uVar6 & 0xff) << 0x10) >> 8 | (uVar10 & 0xff00) << 8 |
          (uint)uVar10 << 0x18;
  iVar4 = 0x1f;
  if (uVar3 != 0) {
    for (; uVar3 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = 0x1f;
  if (in_EAX != 0) {
    for (; in_EAX >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar4 = 0;
  if (unaff_EBP != 0) {
    for (; (unaff_EBP >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
    }
  }
  _DAT_00010350 = _DAT_000113e8 ^ 0xf231a4fd;
  uVar11 = unaff_EBP >> 2;
  _DAT_0001034c = _DAT_000113e4 ^ 0xf231a4fd;
  _DAT_00010348 = _DAT_000113e0 ^ 0xf231a4fd;
  _DAT_00010328 = _DAT_000113c0 ^ 0xf231a4fd;
  uVar3 = (uint)(int)(char)(uVar11 >> 8) >> 0xf;
  bVar1 = (byte)uVar3 & 0x1f;
  uVar9 = (uint)(CONCAT14(((uVar11 & 0xffffff | (unaff_EBP >> 0x1a) << 0x18) * 0x7466934d >> 0x18 &
                          4) != 0,0x6616b6f0) >> bVar1) | 0x6616b6f0 << 0x21 - bVar1;
  _DAT_00010344 = _DAT_000113dc ^ 0xf231a4fd;
  uVar9 = CONCAT31((int3)(uVar9 >> 8),(char)uVar9 + -3) + 1;
  iVar4 = 0;
  if (uVar9 != 0) {
    for (; (uVar9 >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
    }
  }
  bVar2 = (byte)(_DAT_00010344 >> 8);
  bVar1 = bVar2 & 0x1f;
  bVar1 = (bVar2 << bVar1 | (byte)(((uVar11 << 0x11 | uVar3) << 0xc) >> 0x20 - bVar1)) & 0x1f;
  uVar11 = iVar4 << bVar1 | _DAT_00010344 >> 0x20 - bVar1;
  uVar9 = (uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 << 0x18) *
          0x7466934d;
  bVar1 = (byte)((uint)(int)(char)((uVar11 & 0xff0000) >> 0x10) >> 0xf);
  bVar2 = bVar1 & 0x1f;
  uVar3 = (uint)(CONCAT14((uVar9 >> 0x18 & 4) != 0,0x6616b6f0) >> bVar2) |
          0x6616b6f0 << 0x21 - bVar2;
  cVar7 = (char)uVar3;
  uVar3 = CONCAT31((int3)(CONCAT22((short)(uVar3 >> 0x10),CONCAT11(bVar1,cVar7)) >> 8),-cVar7) *
          0x39e7cd67;
  bVar2 = (byte)((_DAT_000113c4 ^ 0xf231a4fd) >> 8);
  bVar1 = (byte)uVar3 & 0x1f;
  uVar5 = (uint3)((uVar3 >> bVar1) >> 8) | (uint3)((uint)(0x1032c << 0x20 - bVar1) >> 8);
  bVar8 = (bVar2 << 2 | bVar2 >> 6) - 1;
  _DAT_0001032c = _DAT_000113c4 ^ 0xf231a4fd;
  uVar3 = (uint)CONCAT11(((char)bVar2 >> 7) + bVar2,bVar8);
  bVar1 = (bVar8 | 0xde) & 0x1f;
  uVar6 = (ushort)((((CONCAT31((int3)(CONCAT22((short)(uVar5 >> 8),
                                               CONCAT11((char)uVar5 + '\x01',0xde)) >> 8),bVar8) |
                     0xde) ^ 0x10000000) << bVar1) >> 0x10) |
          (ushort)(((uVar9 >> 0x18 & 0xfffffffb | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 |
                    (uVar11 >> 0x18) * 0x4d000000) + 1 >> 0x20 - bVar1) >> 0x10);
  uVar10 = CONCAT11((char)(uVar3 * uVar3 >> 8),0x20);
  uVar3 = CONCAT22(uVar6,uVar10) & 0xf7ffffff;
  uVar3 = uVar3 >> 0x18 | ((uVar6 & 0xff) << 0x10) >> 8 | (uVar10 & 0xff00) << 8 | uVar3 << 0x18;
  iVar4 = 0x1f;
  if (uVar3 != 0) {
    for (; uVar3 >> iVar4 == 0; iVar4 = iVar4 + -1) {
    }
  }
  iVar12 = 0x1f;
  if (_DAT_000113c8 != 0) {
    for (; _DAT_000113c8 >> iVar12 == 0; iVar12 = iVar12 + -1) {
    }
  }
  iVar4 = CONCAT31(CONCAT21((short)((uint)iVar12 >> 0x10),~(byte)iVar4),0x37) + 1;
  bVar2 = (byte)iVar4;
  bVar1 = bVar2 & 0x1f;
  uVar10 = (ushort)((uint)(-0x62339879 << bVar1) >> 0x10) |
           (ushort)((0xb8dde37bU >> 0x20 - bVar1) >> 0x10);
  _DAT_00010330 = _DAT_000113c8 ^ 0xf231a4fd;
  uVar3 = CONCAT31((uint3)(byte)(uVar10 >> 0xc) |
                   (uint3)((uint)(CONCAT22((short)((uint)iVar4 >> 0x10),
                                           CONCAT11((char)(_DAT_000113c8 ^ 0xf231a4fd),bVar2)) <<
                                 0xc) >> 8),(char)(uVar10 >> 4) + -3) + 1;
  iVar4 = 0;
  if (uVar3 != 0) {
    for (; (uVar3 >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
    }
  }
  for (iVar12 = 0x1f; 0xf231a4fdU >> iVar12 == 0; iVar12 = iVar12 + -1) {
  }
  uVar11 = iVar12 + iVar4;
  uVar3 = (uVar11 & 0xff0000) >> 8;
  uVar3 = ((uVar11 >> 0x18 | uVar3) << 0x14 |
          (uVar3 & 0xffffb000 | (uVar11 & 0xff00) << 8 | uVar11 * 0x1000000) >> 0xc) + 1;
  _DAT_00010334 = _DAT_000113cc ^ 0xf231a4fd;
  iVar4 = 0;
  if (unaff_EBP != 0) {
    for (; (unaff_EBP >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
    }
  }
  iVar4 = 0;
  if (unaff_EBP != 0) {
    for (; (unaff_EBP >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
    }
  }
  uVar3 = ((~(uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 * 0x1000000) ^
           0x40000) >> 1 & 0xfffffffb) + 1;
  _DAT_00010338 = _DAT_000113d0 ^ 0xf231a4fd;
  uVar3 = (uVar3 * 0x100000 | uVar3 >> 0xc) ^ 0xf231a4fd;
  iVar12 = (uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18) - 2;
  for (iVar4 = 0x1f; 0xfff2d042U >> iVar4 == 0; iVar4 = iVar4 + -1) {
  }
  _DAT_0001033c = _DAT_000113d4 ^ 0xf231a4fd;
  uVar3 = (CONCAT21((short)((uint)iVar12 >> 0x10),(char)((uint)iVar12 >> 8) + '<') | 0x87000000) + 1
  ;
  iVar4 = 0;
  if (uVar3 != 0) {
    for (; (uVar3 >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
    }
  }
  _DAT_00010340 = _DAT_000113d8 ^ 0xf231a4fd;
  return CONCAT44(in_EDX,in_EAX);
}

