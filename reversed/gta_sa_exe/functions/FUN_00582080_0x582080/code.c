/*
 * Decompiled function
 * Entry address: 0x582080
 * Signature: undefined FUN_00582080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 */

void FUN_00582080(byte param_1,byte param_2,undefined1 param_3)

{
  *(undefined1 *)((&DAT_00ba82d8)[param_1] + 0x3ee + (uint)param_2) = param_3;
  return;
}

