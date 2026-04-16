/*
 * Decompiled function
 * Entry address: 0x80c430
 * Signature: undefined FUN_0080c430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined1 FUN_0080c430(int param_1,uint param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    param_1 = *(int *)(param_1 + 0x1c + (param_2 & 0xf) * 4);
    param_2 = param_2 >> 4;
  }
  return *(undefined1 *)(param_1 + 0x18);
}

