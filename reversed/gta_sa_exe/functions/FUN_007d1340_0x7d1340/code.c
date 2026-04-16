/*
 * Decompiled function
 * Entry address: 0x7d1340
 * Signature: undefined FUN_007d1340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_007d1340(int param_1)

{
  if (*(byte *)(param_1 + 0x127) < 8) {
    *(undefined1 *)(param_1 + 0x128) = 8;
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 4;
  }
  return;
}

