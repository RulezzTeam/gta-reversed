/*
 * Decompiled function
 * Entry address: 0x760cf0
 * Signature: undefined FUN_00760cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00760cf0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  _DAT_00c926f8 = 0xffffffff;
  _DAT_00c926fc = 0xffffffff;
  DAT_00c92700 = 0xffffffff;
  _DAT_00c92704 = 0xffffffff;
  DAT_00c94bf8 = 0;
  _DAT_00c92708 = 0xffffffff;
  puVar3 = &DAT_00c94af8;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_00c94afc = 2;
  _DAT_00c94b00 = 2;
  _DAT_00c94b10 = 2;
  _DAT_00c94b14 = 2;
  _DAT_00c94b1c = 2;
  uVar1 = DAT_00c9bfc4 & 0xffff;
  _DAT_00c94bfc = &DAT_00c926f8;
  _DAT_00c94b04 = 4;
  _DAT_00c94b20 = 4;
  _DAT_00c94b24 = 6;
  if (uVar1 < 0x300) {
    if (uVar1 < 0x200) {
      if (uVar1 < 0x100) {
        _DAT_00c94c00 = 0;
        return;
      }
      _DAT_00c94c00 = 10;
      _DAT_00c9bfec = _DAT_00c9bfec & 0xffffffc1;
    }
    else {
      _DAT_00c94c00 = ((DAT_00c9bffc < 1) - 1 & 5) + 0x14;
    }
  }
  else {
    _DAT_00c94c00 = 0x19;
  }
  _DAT_00c94c04 = DAT_00c9bfc8;
  if (0xff < DAT_00c9bfc8) {
    _DAT_00c94c04 = 0x100;
  }
  return;
}

