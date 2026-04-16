/*
 * Decompiled function
 * Entry address: 0x14877bc
 * Signature: undefined FUN_014877bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011068, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_014877bc(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  uint uStack_8;
  
  if ((_DAT_10014864 & 1) == 0) {
    _DAT_10014864 = _DAT_10014864 | 1;
    _DAT_10014844 = _DAT_100111cc;
    _DAT_10014848 = 8;
    _DAT_1001484c = _DAT_100111d4;
    _DAT_10014850 = 0x4008;
    _DAT_10014854 = _DAT_100111dc;
    _DAT_10014858 = 0x13;
    _DAT_1001485c = _DAT_100111e4;
    _DAT_10014860 = 0x11;
  }
  uStack_8 = 0;
  while( true ) {
    if (3 < uStack_8) {
      return 0;
    }
    iVar1 = (*_DAT_10011068)(param_1,*(undefined4 *)(&DAT_10014844 + uStack_8 * 8));
    if (iVar1 == 0) break;
    uStack_8 = uStack_8 + 1;
  }
  *param_2 = *(undefined2 *)(&DAT_10014848 + uStack_8 * 8);
  return 1;
}

