/*
 * Decompiled function
 * Entry address: 0x543540
 * Signature: undefined FUN_00543540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_00543540(int param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  if ((*(uint *)(in_ECX + 0x40) >> 0x1c & 1) == 0) {
    return 0;
  }
  uVar1 = 0;
  if (*(byte *)(in_ECX + 0xb9) != 0) {
    piVar2 = (int *)(in_ECX + 0xbc);
    do {
      if (*piVar2 == param_1) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < (int)(uint)*(byte *)(in_ECX + 0xb9));
  }
  return uVar1 & 0xffffff00;
}

