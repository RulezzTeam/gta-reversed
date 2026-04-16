/*
 * Decompiled function
 * Entry address: 0x5f6950
 * Signature: undefined FUN_005f6950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_005f6950(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = _rand();
  iVar2 = FUN_00821b40(uVar1 & 0xffff);
  if (iVar2 < 0x21) {
    return (uint)DAT_008cd72c;
  }
  if (iVar2 < 0x42) {
    return (uint)DAT_008cd728;
  }
  return 0xffffffff;
}

