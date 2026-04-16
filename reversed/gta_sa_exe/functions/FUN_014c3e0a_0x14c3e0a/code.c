/*
 * Decompiled function
 * Entry address: 0x14c3e0a
 * Signature: undefined FUN_014c3e0a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10009c44, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_014c3e0a(undefined4 param_1)

{
  int iVar1;
  
  if (_DAT_10009c44 != (code *)0x0) {
    iVar1 = (*_DAT_10009c44)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

