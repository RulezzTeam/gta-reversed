/*
 * Decompiled function
 * Entry address: 0x7f0e30
 * Signature: undefined FUN_007f0e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2450 @ 0x7f2450 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: int | int
 */

int FUN_007f0e30(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  
  FUN_007f2450(param_1 + 0x10,param_2,param_3);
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

