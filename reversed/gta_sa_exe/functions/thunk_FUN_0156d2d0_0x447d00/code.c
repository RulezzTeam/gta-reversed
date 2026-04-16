/*
 * Decompiled function
 * Entry address: 0x447d00
 * Signature: undefined thunk_FUN_0156d2d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: uint3 | uint3
 */

int thunk_FUN_0156d2d0(short param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)(&DAT_0096c048 + param_1 * 0x36) >> 8);
  if (((&DAT_0096c095)[param_1 * 0xd8] != '\x01') && ((&DAT_0096c095)[param_1 * 0xd8] != '\x04')) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

