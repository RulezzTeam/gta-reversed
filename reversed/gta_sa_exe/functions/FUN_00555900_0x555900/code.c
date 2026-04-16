/*
 * Decompiled function
 * Entry address: 0x555900
 * Signature: undefined FUN_00555900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01566820 @ 0x407260 | (global)
 * CALLEE: FUN_00555680 @ 0x555680 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00555900(uint param_1,uint param_2)

{
  int iVar1;
  
  if ((((-1 < (int)param_1) && (-1 < (int)param_2)) && ((int)param_1 < 0x78)) &&
     ((int)param_2 < 0x78)) {
    iVar1 = thunk_FUN_01566820(param_1,param_2);
    FUN_00555680(iVar1);
    FUN_00555680(iVar1 + 4);
    FUN_00555680(&DAT_00b992c0 + ((param_2 & 0xf) * 0x10 + (param_1 & 0xf)) * 3);
  }
  return;
}

