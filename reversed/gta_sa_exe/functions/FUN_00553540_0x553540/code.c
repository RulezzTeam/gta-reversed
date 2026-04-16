/*
 * Decompiled function
 * Entry address: 0x553540
 * Signature: undefined FUN_00553540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01566820 @ 0x407260 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00553540(uint param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (param_2 & 0xf) * 0x10 + (param_1 & 0xf);
  if ((((-1 < (int)param_1) && (-1 < (int)param_2)) && ((int)param_1 < 0x78)) &&
     ((int)param_2 < 0x78)) {
    DAT_00c8e0c8 = thunk_FUN_01566820(param_1,param_2);
    _DAT_00c8e0d0 = &DAT_00b992b8 + iVar1 * 3;
    _DAT_00c8e0d4 = &DAT_00b992bc + iVar1 * 3;
    DAT_00c8e0cc = &DAT_00b992c0 + iVar1 * 3;
    _DAT_00c8e0d8 = DAT_00c8e0c8 + 4;
    return;
  }
  _DAT_00c8e0d0 = &DAT_00b992b8 + iVar1 * 3;
  _DAT_00c8e0d4 = &DAT_00b992bc + iVar1 * 3;
  DAT_00c8e0c8 = 0;
  DAT_00c8e0cc = &DAT_00b992c0 + iVar1 * 3;
  _DAT_00c8e0d8 = 0;
  return;
}

