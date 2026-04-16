/*
 * Decompiled function
 * Entry address: 0x764e70
 * Signature: undefined FUN_00764e70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00764890 @ 0x764890 | (global)
 * CALLEE: thunk_FUN_00766a25 @ 0x766a32 | (global)
 * CALLEE: FUN_007f2070 @ 0x7f2070 | (global)
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00764e70(undefined4 *param_1,undefined4 *param_2)

{
  if (DAT_00c94c74 == (undefined4 *)0x0) {
    if ((DAT_00c94c70 != 0) && ((*(uint *)(DAT_00c94c70 + 0xc) & 0x20000) != 0x20000)) {
      if (((byte)*(uint *)(DAT_00c94c70 + 0xc) & 3) == 3) {
        FUN_00764890();
        DAT_00c94c74 = &DAT_008d73d0;
        thunk_FUN_00766a25(param_2,param_1,&DAT_008d73d0);
        return;
      }
      FUN_007f2070(&DAT_008d73d0,DAT_00c94c70);
      _DAT_008d73dc = 0;
      DAT_00c94c74 = &DAT_008d73d0;
      _DAT_008d73ec = 0;
      _DAT_008d73fc = 0;
      _DAT_008d740c = 0x3f800000;
      thunk_FUN_00766a25(param_2,param_1,&DAT_008d73d0);
      return;
    }
    DAT_00c94c74 = &DAT_008753d0;
  }
  else if (DAT_00c94c74 != &DAT_008753d0) {
    thunk_FUN_00766a25(param_2,param_1,DAT_00c94c74);
    return;
  }
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  return;
}

