/*
 * Decompiled function
 * Entry address: 0x74d6d0
 * Signature: undefined FUN_0074d6d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00758bc0 @ 0x758bc0 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0074e150 @ 0x74e150 | (global)
 * TYPE: int | int
 */

undefined4 FUN_0074d6d0(int param_1)

{
  *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + 1;
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 0xfff;
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_00758bc0(*(int *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  FUN_00808740(&DAT_008d628c,param_1);
  if (*(int *)(param_1 + 0x5c) != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(*(int *)(param_1 + 0x5c));
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  FUN_0074e150(param_1 + 0x20);
  *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + -1;
  (**(code **)(DAT_00c97b24 + 0x138))(param_1);
  return 1;
}

