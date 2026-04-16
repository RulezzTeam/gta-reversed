/*
 * Decompiled function
 * Entry address: 0x4859d0
 * Signature: undefined FUN_004859d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

void FUN_004859d0(byte param_1)

{
  ushort uVar1;
  int in_ECX;
  bool bVar2;
  
  if (*(char *)(in_ECX + 0xd2) != '\0') {
    param_1 = param_1 == 0;
  }
  uVar1 = *(ushort *)(in_ECX + 0xd0);
  if (uVar1 == 0) {
    *(byte *)(in_ECX + 0xc5) = param_1;
    return;
  }
  if ((uVar1 == 0) || (8 < uVar1)) {
    if (uVar1 < 0x15) {
      return;
    }
    if (0x1c < uVar1) {
      return;
    }
    *(byte *)(in_ECX + 0xc5) = *(byte *)(in_ECX + 0xc5) | param_1;
    bVar2 = uVar1 == 0x15;
  }
  else {
    *(byte *)(in_ECX + 0xc5) = *(byte *)(in_ECX + 0xc5) & param_1;
    bVar2 = uVar1 == 1;
  }
  if (!bVar2) {
    *(ushort *)(in_ECX + 0xd0) = uVar1 - 1;
    return;
  }
  *(undefined2 *)(in_ECX + 0xd0) = 0;
  return;
}

