/*
 * Decompiled function
 * Entry address: 0x5b6d40
 * Signature: undefined FUN_005b6d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: int | int
 */

undefined4 FUN_005b6d40(int param_1)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    bVar1 = *(byte *)(iVar2 + param_1);
    if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
      bVar1 = bVar1 - 0x20;
    }
    switch(bVar1) {
    case 0x42:
      return 1;
    case 0x48:
      return 4;
    case 0x49:
    case 0x4f:
      return 3;
    case 0x57:
      return 2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return 0;
}

