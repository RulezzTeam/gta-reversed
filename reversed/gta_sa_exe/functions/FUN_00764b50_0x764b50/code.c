/*
 * Decompiled function
 * Entry address: 0x764b50
 * Signature: undefined FUN_00764b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_007f1930 @ 0x7f1920 | (global)
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * CALLEE: thunk_FUN_007675b5 @ 0x7675ee | (global)
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00764b50(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined1 auStack_90 [12];
  undefined4 uStack_84;
  undefined4 uStack_74;
  undefined4 uStack_64;
  undefined4 uStack_54;
  undefined1 auStack_50 [76];
  
  if ((DAT_00c94c70 == (undefined *)0x0) || ((*(uint *)(DAT_00c94c70 + 0xc) & 0x20000) == 0x20000))
  {
    FUN_007f18b0(auStack_90,&DAT_00c9bc80,param_2);
  }
  else {
    puVar1 = DAT_00c94c70;
    if ((((byte)*(undefined4 *)(DAT_00c94c70 + 0xc) & 3) != 3) &&
       (puVar1 = DAT_00c94c7c, DAT_00c94c7c == (undefined *)0x0)) {
      thunk_FUN_007f1930(&DAT_008d7450,DAT_00c94c70);
      _DAT_008d745c = 0;
      _DAT_008d746c = 0;
      _DAT_008d747c = 0;
      _DAT_008d748c = 0x3f800000;
      DAT_00c94c7c = &DAT_008d7450;
      puVar1 = DAT_00c94c7c;
    }
    FUN_007f18b0(auStack_50,puVar1,&DAT_00c9bc80);
    FUN_007f18b0(auStack_90,auStack_50,param_2);
  }
  uStack_54 = 0x3f800000;
  uStack_64 = 0;
  uStack_74 = 0;
  uStack_84 = 0;
  thunk_FUN_007675b5(param_1,auStack_90);
  return;
}

