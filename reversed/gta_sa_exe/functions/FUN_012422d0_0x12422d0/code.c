/*
 * Decompiled function
 * Entry address: 0x12422d0
 * Signature: undefined FUN_012422d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

bool FUN_012422d0(byte param_1)

{
  uint uVar1;
  
  uVar1 = FUN_012431c0();
  return (uVar1 & 1 << (param_1 & 0x1f)) != 0;
}

