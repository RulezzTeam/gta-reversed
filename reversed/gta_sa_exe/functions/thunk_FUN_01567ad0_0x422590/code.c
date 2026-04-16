/*
 * Decompiled function
 * Entry address: 0x422590
 * Signature: undefined thunk_FUN_01567ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 thunk_FUN_01567ad0(int param_1)

{
  if (((((*(ushort *)(param_1 + 0x3a4) != 0xffff) &&
        (*(int *)(&DAT_0096f854 + (uint)(*(ushort *)(param_1 + 0x3a4) >> 10) * 4) != 0)) &&
       (*(ushort *)(param_1 + 0x3a6) != 0xffff)) &&
      ((*(int *)(&DAT_0096f854 + (uint)(*(ushort *)(param_1 + 0x3a6) >> 10) * 4) != 0 &&
       (*(short *)(param_1 + 0x390) != -1)))) &&
     ((*(int *)(&DAT_0096f854 + (uint)*(ushort *)(param_1 + 0x390) * 4) != 0 &&
      ((*(short *)(param_1 + 0x394) != -1 &&
       (*(int *)(&DAT_0096f854 + (uint)*(ushort *)(param_1 + 0x394) * 4) != 0)))))) {
    return 0;
  }
  *(byte *)(param_1 + 0x3dc) = *(byte *)(param_1 + 0x3dc) | 1;
  return 1;
}

