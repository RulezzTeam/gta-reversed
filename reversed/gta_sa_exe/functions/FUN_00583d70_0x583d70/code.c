/*
 * Decompiled function
 * Entry address: 0x583d70
 * Signature: undefined FUN_00583d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 */

void FUN_00583d70(uint param_1,undefined1 param_2)

{
  uint uVar1;
  
  if (param_1 != 0xffffffff) {
    uVar1 = param_1 & 0xffff;
    if ((((short)(param_1 >> 0x10) == (&DAT_00ba8704)[uVar1 * 0x14]) &&
        (((&DAT_00ba8715)[uVar1 * 0x28] & 2) != 0)) && (uVar1 != 0xffffffff)) {
      (&DAT_00ba8714)[uVar1 * 0x28] = param_2;
    }
  }
  return;
}

