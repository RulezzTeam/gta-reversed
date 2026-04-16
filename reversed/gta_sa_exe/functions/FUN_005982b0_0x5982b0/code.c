/*
 * Decompiled function
 * Entry address: 0x5982b0
 * Signature: undefined FUN_005982b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: uint | uint
 */

uint FUN_005982b0(int param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x42a4)) {
    piVar2 = (int *)(in_ECX + 0x42a8);
    do {
      if (*piVar2 == *(int *)(param_1 + 8)) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)(in_ECX + 0x42a4));
  }
  return uVar1 & 0xffffff00;
}

