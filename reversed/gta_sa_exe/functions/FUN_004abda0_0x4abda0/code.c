/*
 * Decompiled function
 * Entry address: 0x4abda0
 * Signature: undefined FUN_004abda0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_004abda0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = (int)*(char *)(in_ECX + 0x24) - 4;
  return (&DAT_00c170d0)[(uVar1 & ((int)uVar1 < 0) - 1) * 0x22];
}

