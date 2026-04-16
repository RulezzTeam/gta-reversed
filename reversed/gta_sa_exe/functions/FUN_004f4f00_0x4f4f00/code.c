/*
 * Decompiled function
 * Entry address: 0x4f4f00
 * Signature: undefined FUN_004f4f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

undefined4 FUN_004f4f00(void)

{
  undefined4 in_EAX;
  undefined2 uVar1;
  int in_ECX;
  
  uVar1 = (undefined2)((uint)in_EAX >> 0x10);
  if ((*(char *)(in_ECX + 0xa4) != '\0') && (uVar1 = 0, *(int *)(in_ECX + 4) != 0)) {
    uVar1 = 0;
    switch(*(undefined1 *)(in_ECX + 0x9c)) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    case 9:
    case 10:
    case 0xe:
    case 0x16:
    case 0x17:
    case 0x1f:
    case 0x26:
      return 0;
    case 0x19:
    case 0x1d:
    case 0x1e:
      return 1;
    }
  }
  return CONCAT22(uVar1,2);
}

