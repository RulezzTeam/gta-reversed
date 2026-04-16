/*
 * Decompiled function
 * Entry address: 0xcbee60
 * Signature: undefined FUN_00cbee60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_00cbee60(int param_1)

{
  if (*(int *)(DAT_013018ac + 0x69) <= param_1) {
    param_1 = (*(int *)(DAT_013018ac + 0x363) + param_1) - *(int *)(DAT_013018ac + 0x69);
  }
  return param_1;
}

