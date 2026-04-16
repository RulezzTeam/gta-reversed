/*
 * Decompiled function
 * Entry address: 0x4a24d0
 * Signature: undefined FUN_004a24d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int * | int
 */

uint FUN_004a24d0(uint param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x2c)) {
    piVar2 = *(int **)(in_ECX + 0x30);
    do {
      if (*(ushort *)(*piVar2 + 4) == param_1) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)(in_ECX + 0x2c));
  }
  return uVar1 & 0xffffff00;
}

