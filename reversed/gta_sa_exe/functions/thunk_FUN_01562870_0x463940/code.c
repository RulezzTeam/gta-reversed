/*
 * Decompiled function
 * Entry address: 0x463940
 * Signature: undefined thunk_FUN_01562870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint thunk_FUN_01562870(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 0;
  do {
    if (*(int *)(in_ECX + (uVar1 & 0xffff) * 8) == param_1) {
      return CONCAT31((int3)((uVar1 & 0xffff) >> 8),
                      2000 < *(uint *)(in_ECX + 4 + (uVar1 & 0xffff) * 8));
    }
    uVar1 = uVar1 + 1;
  } while ((ushort)uVar1 < 6);
  return uVar1 & 0xffffff00;
}

