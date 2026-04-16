/*
 * Decompiled function
 * Entry address: 0x455680
 * Signature: undefined thunk_FUN_0156b360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 */

void thunk_FUN_0156b360(uint param_1,undefined2 param_2)

{
  uint uVar1;
  
  if (param_1 != 0xffffffff) {
    uVar1 = param_1 & 0xffff;
    if (((short)(param_1 >> 0x10) == (&DAT_009788da)[uVar1 * 0x10]) && (uVar1 != 0xffffffff)) {
      *(undefined2 *)(&DAT_009788d6 + uVar1 * 0x20) = param_2;
    }
  }
  return;
}

