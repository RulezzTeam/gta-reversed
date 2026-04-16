/*
 * Decompiled function
 * Entry address: 0x4c5690
 * Signature: undefined FUN_004c5690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4a60 @ 0x4c4a60 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004c5690(void)

{
  undefined4 *in_ECX;
  
  FUN_004c4a60();
  *(undefined2 *)(in_ECX + 8) = 0;
  *(undefined2 *)((int)in_ECX + 0x22) = 0;
  *in_ECX = &PTR_FUN_0085bcf0;
  *(undefined2 *)((int)in_ECX + 0x26) = 0xffff;
  return;
}

