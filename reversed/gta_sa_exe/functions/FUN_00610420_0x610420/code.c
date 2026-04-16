/*
 * Decompiled function
 * Entry address: 0x610420
 * Signature: undefined FUN_00610420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte * | byte
 */

int FUN_00610420(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  
  _rand();
  iVar1 = FUN_00821b40();
  iVar2 = 0;
  pbVar4 = &DAT_00c0bc78 +
           ((*(byte *)(DAT_00c0bc68 + 0xf) & 0x1f) + (DAT_00c0bc70 + DAT_00c0bc74 * 2) * 0x14) *
           0x12;
  uVar3 = (uint)*pbVar4;
  if ((int)uVar3 < iVar1) {
    do {
      iVar1 = iVar1 - uVar3;
      uVar3 = (uint)pbVar4[1];
      iVar2 = iVar2 + 1;
      pbVar4 = pbVar4 + 1;
    } while ((int)uVar3 < iVar1);
  }
  return iVar2;
}

