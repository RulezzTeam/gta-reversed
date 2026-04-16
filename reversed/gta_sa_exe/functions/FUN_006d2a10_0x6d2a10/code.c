/*
 * Decompiled function
 * Entry address: 0x6d2a10
 * Signature: undefined FUN_006d2a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_006d2a10(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  _rand();
  iVar1 = FUN_00821b40();
  iVar3 = 0;
  while( true ) {
    uVar2 = iVar3 + iVar1 & 0x80000007;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffff8) + 1;
    }
    if (*(int *)(in_ECX + 0x464 + uVar2 * 4) != 0) break;
    iVar3 = iVar3 + 1;
    if (7 < iVar3) {
      return 0;
    }
  }
  return *(undefined4 *)(in_ECX + 0x464 + uVar2 * 4);
}

