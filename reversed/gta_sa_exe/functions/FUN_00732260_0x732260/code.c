/*
 * Decompiled function
 * Entry address: 0x732260
 * Signature: undefined FUN_00732260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_00732260(int param_1)

{
  if (*(short *)(DAT_008d608c + param_1) == -1) {
    return 0;
  }
  return (&DAT_00a9b0c8)[*(short *)(DAT_008d608c + param_1)];
}

