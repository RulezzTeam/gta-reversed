/*
 * Decompiled function
 * Entry address: 0x5d0820
 * Signature: undefined FUN_005d0820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005d0470 @ 0x5d0470 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_005d0820(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_14 [8];
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  undefined1 *puStack_4;
  
  DAT_00bd0b74 = (FILE *)thunk_FUN_008232d8(param_2,&DAT_00860adc);
  if (0 < (int)DAT_00bd0b74) {
    puStack_c = &LAB_005d03e0;
    puStack_8 = &LAB_005d0400;
    puStack_4 = &LAB_005d0440;
    FUN_005d0470(param_1,auStack_14);
    _fclose(DAT_00bd0b74);
  }
  return;
}

