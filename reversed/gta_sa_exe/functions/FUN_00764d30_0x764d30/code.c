/*
 * Decompiled function
 * Entry address: 0x764d30
 * Signature: undefined FUN_00764d30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00764890 @ 0x764890 | (global)
 * CALLEE: thunk_FUN_00766a87 @ 0x766ab7 | (global)
 * CALLEE: FUN_007f2070 @ 0x7f2070 | (global)
 * CALLEE: thunk_FUN_007f1930 @ 0x7f1920 | (global)
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00764d30(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00c94c78;
  if (DAT_00c94c78 == (undefined4 *)0x0) {
    if ((DAT_00c94c70 == 0) || ((*(uint *)(DAT_00c94c70 + 0xc) & 0x20000) == 0x20000)) {
      DAT_00c94c74 = &DAT_008753d0;
      DAT_00c94c78 = &DAT_008753d0;
      goto LAB_00764e4c;
    }
    if (((byte)*(uint *)(DAT_00c94c70 + 0xc) & 3) != 3) {
      if (DAT_00c94c74 == (undefined4 *)0x0) {
        FUN_007f2070(&DAT_008d73d0,DAT_00c94c70);
        _DAT_008d73dc = 0;
        _DAT_008d73ec = 0;
        _DAT_008d73fc = 0;
        _DAT_008d740c = 0x3f800000;
        DAT_00c94c74 = &DAT_008d73d0;
      }
      thunk_FUN_007f1930(&DAT_008d7410,DAT_00c94c74);
      _DAT_008d741c = 0;
      DAT_00c94c78 = (undefined4 *)&DAT_008d7410;
      _DAT_008d742c = 0;
      _DAT_008d743c = 0;
      _DAT_008d744c = 0x3f800000;
      thunk_FUN_00766a87(param_2,param_1,&DAT_008d7410);
      return;
    }
    puVar1 = DAT_00c94c74;
    if (DAT_00c94c74 == (undefined4 *)0x0) {
      FUN_00764890(&DAT_008d73d0,DAT_00c94c70);
      DAT_00c94c74 = &DAT_008d73d0;
      puVar1 = DAT_00c94c74;
    }
  }
  DAT_00c94c78 = puVar1;
  if (DAT_00c94c78 != &DAT_008753d0) {
    thunk_FUN_00766a87(param_2,param_1,DAT_00c94c78);
    return;
  }
LAB_00764e4c:
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  return;
}

