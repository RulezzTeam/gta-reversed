/*
 * Decompiled function
 * Entry address: 0x4c8040
 * Signature: undefined FUN_004c8040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c7fb0 @ 0x4c7fb0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004c7e50 @ 0x4c7e50 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004c8040(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int aiStack_18 [6];
  
  iVar3 = -1;
  if (DAT_008a6458 != -2) {
    iVar3 = (int)DAT_008a6458;
    DAT_008a6458 = 0xfe;
    return iVar3;
  }
  uVar1 = *(uint *)(in_ECX + 0x54) >> 0xc & 0xf;
  if ((uVar1 != 0) &&
     ((((uVar1 != 2 || (_DAT_00c81320 == 0x10)) || (_DAT_00c8131c == 0x10)) ||
      ((_DAT_00c81320 == 8 || (_DAT_00c8131c == 8)))))) {
    iVar3 = FUN_004c7fb0(uVar1,*(uint *)(in_ECX + 0x54) & 0xfff);
    return iVar3;
  }
  _rand();
  iVar2 = FUN_00821b40();
  if (iVar2 < 2) {
    iVar2 = FUN_004c7e50(*(undefined4 *)(in_ECX + 0x54),
                         (int)*(char *)(*(int *)(in_ECX + 0x5c) + 0x30c),aiStack_18);
    if (iVar2 != 0) {
      iVar3 = FUN_00407180(0,iVar2);
      iVar3 = aiStack_18[iVar3];
    }
  }
  return iVar3;
}

