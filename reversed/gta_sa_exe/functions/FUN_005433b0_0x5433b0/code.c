/*
 * Decompiled function
 * Entry address: 0x5433b0
 * Signature: undefined FUN_005433b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_005433b0(void)

{
  int *piVar1;
  byte bVar2;
  int in_ECX;
  
  bVar2 = *(byte *)(in_ECX + 0x36) & 7;
  if ((bVar2 != 3) && (bVar2 != 2)) {
    *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) & 0xfffffeff;
  }
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffef97;
  if ((*(byte *)(in_ECX + 0x36) & 0xf8) != 0x10) {
    piVar1 = (int *)(in_ECX + 0xdc);
    *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) & 0xfffffdff;
    *(undefined1 *)(in_ECX + 0xb9) = 0;
    *(undefined2 *)(in_ECX + 0xf8) = 0;
    *(undefined4 *)(in_ECX + 0xd8) = 0;
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
    *(undefined4 *)(in_ECX + 0x68) = 0;
    *(undefined4 *)(in_ECX + 0x6c) = 0;
    *(undefined4 *)(in_ECX + 0x70) = 0;
    *(undefined4 *)(in_ECX + 0x5c) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 0;
    *piVar1 = 0;
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  return;
}

