/*
 * Decompiled function
 * Entry address: 0x6a3770
 * Signature: undefined FUN_006a3770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_006a3770(void)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  
  if ((((*(short *)(in_ECX + 0x45c) == 0) || (*(short *)(in_ECX + 0x45c) == -1)) ||
      ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0x28)) && (*(int *)(in_ECX + 0x514) == 0)) {
    if (*(char *)(in_ECX + 0x519) != '\0') {
      *(char *)(in_ECX + 0x519) = *(char *)(in_ECX + 0x519) + -1;
      return;
    }
    iVar2 = _rand();
    bVar1 = ((byte)iVar2 & 0x7f) + 0x96;
    *(byte *)(in_ECX + 0x519) = bVar1;
    bVar1 = bVar1 & 7;
    if (1 < bVar1) {
      if (3 < bVar1) {
        if (*(int *)(in_ECX + 0x460) == 0) {
          return;
        }
        FUN_005effe0(0x16,0,0x3f800000,0,0,0);
        return;
      }
      if ((*(int *)(in_ECX + 0x460) != 0) && ((*(byte *)(in_ECX + 0x3db) & 1) != 0)) {
        FUN_005effe0(0x16,0,0x3f800000,0,0,0);
      }
    }
    *(undefined4 *)(in_ECX + 0x514) = 0x2d;
    return;
  }
  return;
}

