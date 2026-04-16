/*
 * Decompiled function
 * Entry address: 0x6d1bd0
 * Signature: undefined FUN_006d1bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_006d1bd0(int param_1)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = 0;
  piVar2 = (int *)(in_ECX + 0x464);
  do {
    if (*piVar2 == param_1) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while ((int)uVar1 < 8);
  return uVar1 & 0xffffff00;
}

