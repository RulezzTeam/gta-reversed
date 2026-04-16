/*
 * Decompiled function
 * Entry address: 0x581c10
 * Signature: undefined FUN_00581c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 */

void FUN_00581c10(byte param_1,byte param_2,undefined1 param_3)

{
  *(undefined1 *)((&DAT_00ba82d8)[param_1] + 0x3e2 + (uint)param_2) = param_3;
  *(undefined1 *)((&DAT_00ba82d8)[param_1] + 0x3d6 + (uint)param_2) = 1;
  return;
}

