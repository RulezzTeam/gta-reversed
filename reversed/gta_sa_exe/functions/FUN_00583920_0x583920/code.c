/*
 * Decompiled function
 * Entry address: 0x583920
 * Signature: undefined FUN_00583920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00583820 @ 0x583820 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

uint FUN_00583920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00583820(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if (uVar1 == 0xffffffff) {
    return 0xffffffff;
  }
  uVar2 = uVar1 & 0xffff;
  if (((short)(uVar1 >> 0x10) != (&DAT_00ba8704)[uVar2 * 0x14]) ||
     (((&DAT_00ba8715)[uVar2 * 0x28] & 2) == 0)) {
    uVar2 = 0xffffffff;
  }
  (&DAT_00ba8715)[uVar2 * 0x28] = (&DAT_00ba8715)[uVar2 * 0x28] | 4;
  return uVar1;
}

