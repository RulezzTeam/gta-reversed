/*
 * Decompiled function
 * Entry address: 0x5f6a50
 * Signature: undefined FUN_005f6a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

char FUN_005f6a50(void)

{
  int in_ECX;
  char cVar1;
  
  cVar1 = *(int *)(in_ECX + 4) != 0;
  if (*(int *)(in_ECX + 8) != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(in_ECX + 0x1c) != 0) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
    cVar1 = cVar1 + '\x01';
  }
  return cVar1;
}

