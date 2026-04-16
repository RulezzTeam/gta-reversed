/*
 * Decompiled function
 * Entry address: 0x50ce80
 * Signature: undefined FUN_0050ce80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_0050ce80(int param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc48)) {
    piVar2 = (int *)(in_ECX + 0xc4c);
    do {
      if (*piVar2 == param_1) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)(in_ECX + 0xc48));
  }
  return uVar1 & 0xffffff00;
}

