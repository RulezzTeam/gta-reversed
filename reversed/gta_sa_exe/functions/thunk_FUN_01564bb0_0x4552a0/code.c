/*
 * Decompiled function
 * Entry address: 0x4552a0
 * Signature: undefined thunk_FUN_01564bb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 */

uint thunk_FUN_01564bb0(uint param_1)

{
  uint uVar1;
  
  if ((param_1 == 0xffffffff) ||
     (uVar1 = param_1 & 0xffff, (short)(param_1 >> 0x10) != (&DAT_009788da)[uVar1 * 0x10])) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

