/*
 * Decompiled function
 * Entry address: 0x463c00
 * Signature: undefined thunk_FUN_015619b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

uint thunk_FUN_015619b0(int param_1)

{
  uint uVar1;
  int in_ECX;
  ushort uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = (uint)uVar2;
    if (*(int *)(in_ECX + uVar1 * 0x24) == param_1) {
      return (uint)CONCAT11((char)(uVar2 >> 8),*(char *)(in_ECX + 0x1c + (uint)uVar2 * 0x24) != '\0'
                           );
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  return uVar1 * 9 & 0xffffff00;
}

