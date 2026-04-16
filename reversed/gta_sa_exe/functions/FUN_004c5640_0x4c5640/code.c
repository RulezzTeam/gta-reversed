/*
 * Decompiled function
 * Entry address: 0x4c5640
 * Signature: undefined FUN_004c5640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4a60 @ 0x4c4a60 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004c5640(void)

{
  undefined4 *in_ECX;
  
  FUN_004c4a60();
  *in_ECX = &PTR_FUN_0085bcb0;
  *(undefined2 *)((int)in_ECX + 0x22) = 0xffff;
  return;
}

