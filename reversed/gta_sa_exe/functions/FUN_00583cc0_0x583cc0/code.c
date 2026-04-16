/*
 * Decompiled function
 * Entry address: 0x583cc0
 * Signature: undefined FUN_00583cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 */

void FUN_00583cc0(uint param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  
  if (param_1 != 0xffffffff) {
    uVar1 = param_1 & 0xffff;
    if (((short)(param_1 >> 0x10) == (&DAT_00ba8704)[uVar1 * 0x14]) &&
       (((&DAT_00ba8715)[uVar1 * 0x28] & 2) != 0)) goto LAB_00583cee;
  }
  uVar1 = 0xffffffff;
LAB_00583cee:
  uVar2 = 1;
  if (DAT_00ba67a1 == '\0') {
    uVar2 = param_2;
  }
  if (uVar1 != 0xffffffff) {
    (&DAT_00ba870c)[uVar1 * 0x14] = uVar2;
  }
  return;
}

