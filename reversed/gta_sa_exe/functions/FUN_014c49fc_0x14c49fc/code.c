/*
 * Decompiled function
 * Entry address: 0x14c49fc
 * Signature: undefined FUN_014c49fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_014c1db6 @ 0x14c1db6 | (global)
 * CALLEE: FUN_014c4cc1 @ 0x14c4cc1 | (global)
 * CALLEE: FUN_014c1e17 @ 0x14c1e17 | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_014c49fc(byte *param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  
  iVar2 = _DAT_10009dd8;
  if (_DAT_10009c54 == 0) {
    bVar5 = 0xff;
    do {
      do {
        if (bVar5 == 0) {
          return '\0';
        }
        bVar5 = *param_2;
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        param_1 = param_1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
  }
  else {
    LOCK();
    _DAT_10009dd8 = _DAT_10009dd8 + 1;
    UNLOCK();
    bVar1 = 0 < _DAT_10009dd4;
    if (bVar1) {
      LOCK();
      UNLOCK();
      _DAT_10009dd8 = iVar2;
      FUN_014c1db6(0x13);
    }
    uVar7 = (uint)bVar1;
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_014c4aab;
        bVar5 = *param_2;
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        param_1 = param_1 + 1;
      } while (bVar5 == bVar4);
      bVar4 = FUN_014c4cc1(bVar4,bVar5);
      bVar5 = FUN_014c4cc1();
    } while (bVar4 == bVar5);
    cVar6 = (bVar4 < bVar5) * -2 + '\x01';
LAB_014c4aab:
    if (uVar7 == 0) {
      LOCK();
      _DAT_10009dd8 = _DAT_10009dd8 + -1;
      UNLOCK();
    }
    else {
      FUN_014c1e17(0x13);
    }
  }
  return cVar6;
}

