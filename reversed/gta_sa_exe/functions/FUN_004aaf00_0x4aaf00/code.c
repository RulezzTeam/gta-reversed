/*
 * Decompiled function
 * Entry address: 0x4aaf00
 * Signature: undefined FUN_004aaf00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8db0 @ 0x4a8db0 | (global)
 * TYPE: int | int
 */

void FUN_004aaf00(void)

{
  int in_ECX;
  
  FUN_004a8db0();
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined ***)(in_ECX + 0x7c) = &PTR_LAB_0085aa94;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(byte *)(in_ECX + 0x62) = *(byte *)(in_ECX + 0x62) & 0xdf;
  return;
}

