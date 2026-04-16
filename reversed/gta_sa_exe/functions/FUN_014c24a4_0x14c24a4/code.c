/*
 * Decompiled function
 * Entry address: 0x14c24a4
 * Signature: undefined FUN_014c24a4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100060b0, 4) | (global)
 * CALLEE: ? @ (ram, 0x100060ac, 4) | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_014c24a4(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    _DAT_10009c30 = 1;
                    /* WARNING: Could not recover jumptable at 0x014c24be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*_DAT_100060b0)();
    return iVar1;
  }
  if (param_1 == -3) {
    _DAT_10009c30 = 1;
                    /* WARNING: Could not recover jumptable at 0x014c24d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*_DAT_100060ac)();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = _DAT_10009c64;
  }
  _DAT_10009c30 = (uint)bVar2;
  return param_1;
}

