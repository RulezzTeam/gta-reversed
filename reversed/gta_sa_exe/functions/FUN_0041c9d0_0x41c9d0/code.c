/*
 * Decompiled function
 * Entry address: 0x41c9d0
 * Signature: undefined FUN_0041c9d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_0041c9d0(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0056e230(0xffffffff);
  switch(*(undefined4 *)(iVar1 + 0x2c)) {
  default:
    return CONCAT31((int3)((uint)*(undefined4 *)(iVar1 + 0x2c) >> 8),4);
  case 2:
    uVar2 = _rand();
    return CONCAT31((int3)((uVar2 & 0xffffff03) >> 8),(byte)(uVar2 & 0xffffff03) < 3) * 2 + 2;
  case 3:
    uVar2 = _rand();
    return CONCAT31((int3)((uVar2 & 0xffffff03) >> 8),(byte)(uVar2 & 0xffffff03) < 2) * 2 + 2;
  case 4:
  case 5:
  case 6:
    uVar2 = _rand();
    return CONCAT31((int3)((uVar2 & 0xffffff03) >> 8),(char)(uVar2 & 0xffffff03) == '\0') * 2 + 2;
  }
}

