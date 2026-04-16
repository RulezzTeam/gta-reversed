/*
 * Decompiled function
 * Entry address: 0x543490
 * Signature: undefined FUN_00543490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_00543490(int param_1)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 0x200;
  *(undefined4 *)(in_ECX + 0x3c) = DAT_00b7cb84;
  if (((*(byte *)(in_ECX + 0x36) & 7) == 2) && ((*(byte *)(param_1 + 0x36) & 7) == 2)) {
    if (*(short *)(in_ECX + 0x45c) == -1) {
      *(undefined2 *)(in_ECX + 0x45c) = 15000;
    }
    if (*(short *)(param_1 + 0x45c) == -1) {
      *(undefined2 *)(param_1 + 0x45c) = 15000;
    }
  }
  if ((*(uint *)(in_ECX + 0x40) >> 0x1c & 1) != 0) {
    bVar1 = *(byte *)(in_ECX + 0xb9);
    iVar2 = 0;
    if (bVar1 != 0) {
      piVar3 = (int *)(in_ECX + 0xbc);
      do {
        if (*piVar3 == param_1) {
          return;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 < (int)(uint)*(byte *)(in_ECX + 0xb9));
    }
    if (bVar1 < 6) {
      *(int *)(in_ECX + 0xbc + (uint)bVar1 * 4) = param_1;
      *(char *)(in_ECX + 0xb9) = *(char *)(in_ECX + 0xb9) + '\x01';
    }
  }
  return;
}

