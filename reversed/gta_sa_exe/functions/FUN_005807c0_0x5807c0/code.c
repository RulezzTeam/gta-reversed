/*
 * Decompiled function
 * Entry address: 0x5807c0
 * Signature: undefined FUN_005807c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 */

undefined4 FUN_005807c0(byte param_1)

{
  if ((&DAT_00ba82e0)[param_1] != '\0') {
    return CONCAT31((int3)((uint)(&DAT_00ba82d8)[param_1] >> 8),
                    *(undefined1 *)((&DAT_00ba82d8)[param_1] + 0x416));
  }
  return 0x9d;
}

