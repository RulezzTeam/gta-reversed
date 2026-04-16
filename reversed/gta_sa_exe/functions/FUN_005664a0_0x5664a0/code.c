/*
 * Decompiled function
 * Entry address: 0x5664a0
 * Signature: undefined FUN_005664a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563950 @ 0x563950 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_005664a0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 0;
  do {
    uVar6 = 0;
    uVar4 = ((int)uVar5 < 1) - 1 & uVar5;
    do {
      uVar3 = ((int)uVar6 < 1) - 1 & uVar6;
      if (0x76 < (int)uVar3) {
        uVar3 = 0x77;
      }
      uVar1 = uVar4;
      if (0x76 < (int)uVar4) {
        uVar1 = 0x77;
      }
      iVar2 = uVar1 * 0x78 + uVar3;
      FUN_00563950(&DAT_00b7d0b8 + iVar2 * 2);
      FUN_00563950(&DAT_00b7d0bc + iVar2 * 2);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < 0x78);
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 0x78);
  return;
}

