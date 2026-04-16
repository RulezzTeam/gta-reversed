/*
 * Decompiled function
 * Entry address: 0x6e4040
 * Signature: undefined FUN_006e4040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_006e4040(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = _rand();
  iVar2 = FUN_00821b40(uVar1 & 0xffff);
  if (iVar2 < 0x50) {
    _rand();
    iVar2 = FUN_00821b40();
    return iVar2;
  }
  if (iVar2 < 0x5a) {
    uVar1 = _rand();
    iVar2 = FUN_00821b40(uVar1 & 0xffff);
    return 3 - iVar2;
  }
  return (0x60 < iVar2) + 5;
}

