/*
 * Decompiled function
 * Entry address: 0x764c60
 * Signature: undefined FUN_00764c60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_007675b5 @ 0x7675ee | (global)
 * CALLEE: thunk_FUN_007f1930 @ 0x7f1920 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00764c60(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((DAT_00c94c70 != 0) && ((*(uint *)(DAT_00c94c70 + 0xc) & 0x20000) != 0x20000)) {
    if (((byte)*(uint *)(DAT_00c94c70 + 0xc) & 3) == 3) {
      thunk_FUN_007675b5(param_1,&DAT_008d7390);
      return;
    }
    if (DAT_00c94c7c == (undefined *)0x0) {
      thunk_FUN_007f1930(&DAT_008d7450,DAT_00c94c70);
      _DAT_008d745c = 0;
      _DAT_008d746c = 0;
      _DAT_008d747c = 0;
      _DAT_008d748c = 0x3f800000;
      DAT_00c94c7c = &DAT_008d7450;
    }
    thunk_FUN_007675b5(param_1,DAT_00c94c7c);
    return;
  }
  puVar2 = &DAT_008753d0;
  puVar3 = param_1;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[3] = 0;
  param_1[7] = 0;
  param_1[0xb] = 0;
  param_1[0xf] = 0x3f800000;
  return;
}

