/*
 * Decompiled function
 * Entry address: 0x7d2100
 * Signature: undefined FUN_007d2100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

void FUN_007d2100(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(undefined4 *)(param_2 + 0x70) = param_3;
    *(undefined1 *)(param_2 + 0x78) = param_5;
    *(undefined4 *)(param_2 + 0x74) = param_4;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x80;
  }
  return;
}

