/*
 * Decompiled function
 * Entry address: 0x5d0570
 * Signature: undefined FUN_005d0570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00803740 @ 0x803740 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xbd0160 | DAT_00bd0160 | write | type:— | value:../../data/globals/DAT_00bd0160/code.c | xrefs:../../data/globals/DAT_00bd0160/references.md
 */

undefined4 FUN_005d0570(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = param_4;
  for (uVar3 = param_3; uVar3 < uVar1; uVar3 = uVar3 + 1) {
    param_3 = CONCAT13(0xff,CONCAT12((&DAT_00bd0172)[uVar3 * 4],
                                     CONCAT11((&DAT_00bd0171)[uVar3 * 4],(&DAT_00bd0170)[uVar3 * 4])
                                    ));
    uVar2 = FUN_00803740(&param_3,(uint)*(byte *)(param_1 + 0x23) << 8);
    *DAT_00bd0160 = uVar2;
    DAT_00bd0160 = DAT_00bd0160 + 1;
  }
  return 1;
}

