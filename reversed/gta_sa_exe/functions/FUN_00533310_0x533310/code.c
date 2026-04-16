/*
 * Decompiled function
 * Entry address: 0x533310
 * Signature: undefined FUN_00533310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004040e0 @ 0x4040e0 | (global)
 * CALLEE: FUN_006e38f0 @ 0x6e38f0 | (global)
 * CALLEE: FUN_005e8a30 @ 0x5e8a30 | (global)
 * CALLEE: FUN_005a2c20 @ 0x5a2c20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb744a0 | DAT_00b744a0 | read | type:— | value:../../data/globals/DAT_00b744a0/code.c | xrefs:../../data/globals/DAT_00b744a0/references.md
 */

undefined4 FUN_00533310(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    switch(*(byte *)(param_1 + 0x36) & 7) {
    case 1:
      uVar2 = FUN_004040e0();
      return uVar2;
    case 2:
      uVar2 = FUN_006e38f0();
      return uVar2;
    case 3:
      uVar2 = FUN_005e8a30();
      return uVar2;
    case 4:
      uVar2 = FUN_005a2c20();
      return uVar2;
    case 5:
      if (((param_1 != 0) && (iVar1 = (param_1 - *DAT_00b744a0) / 0x38, -1 < iVar1)) &&
         (iVar1 <= DAT_00b744a0[2])) {
        return 1;
      }
      return 0;
    case 6:
      return 1;
    }
  }
  return 0;
}

