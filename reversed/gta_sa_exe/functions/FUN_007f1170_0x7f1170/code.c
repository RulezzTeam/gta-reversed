/*
 * Decompiled function
 * Entry address: 0x7f1170
 * Signature: undefined FUN_007f1170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_007f1930 @ 0x7f1920 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 */

int FUN_007f1170(int param_1)

{
  byte bVar1;
  
  thunk_FUN_007f1930(param_1 + 0x10,param_1 + 0x10);
  bVar1 = *(byte *)(*(int *)(param_1 + 0xa0) + 3);
  if ((bVar1 & 3) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xa0) + 8) = *(undefined4 *)(DAT_00c97b24 + 0xbc);
    *(int *)(*(int *)(param_1 + 0xa0) + 0xc) = DAT_00c97b24 + 0xbc;
    *(int *)(*(int *)(DAT_00c97b24 + 0xbc) + 4) = *(int *)(param_1 + 0xa0) + 8;
    *(int *)(DAT_00c97b24 + 0xbc) = *(int *)(param_1 + 0xa0) + 8;
  }
  *(byte *)(*(int *)(param_1 + 0xa0) + 3) = bVar1 | 3;
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0xc;
  return param_1;
}

