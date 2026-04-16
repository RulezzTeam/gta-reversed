/*
 * Decompiled function
 * Entry address: 0x11670e0
 * Signature: undefined FUN_011670e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x115b447 | (global)
 * TYPE: uint | uint
 */

void FUN_011670e0(uint param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = _malloc(0xc);
  if (puVar1 == (uint *)0x0) {
    return;
  }
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  uVar2 = (param_1 & 0x1fffffff) << 2;
  *puVar1 = uVar2;
  *puVar1 = uVar2 | 1;
  return;
}

