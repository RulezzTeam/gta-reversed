/*
 * Decompiled function
 * Entry address: 0x48e180
 * Signature: undefined thunk_FUN_01569990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 */

uint thunk_FUN_01569990(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *in_ECX;
  
  uVar2 = *in_ECX;
  if ((int)uVar2 < 8) {
    puVar1 = in_ECX + uVar2 * 3 + 1;
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    uVar2 = param_1[2];
    puVar1[2] = uVar2;
    *in_ECX = *in_ECX + 1;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

