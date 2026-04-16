/*
 * Decompiled function
 * Entry address: 0x74c760
 * Signature: undefined FUN_0074c760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_0074c760(int param_1,int param_2)

{
  if (*(ushort *)(param_2 + 6) == 0xffff) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_2 + 6) * 4);
}

