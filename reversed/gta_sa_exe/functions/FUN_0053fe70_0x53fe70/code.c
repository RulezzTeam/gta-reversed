/*
 * Decompiled function
 * Entry address: 0x53fe70
 * Signature: undefined FUN_0053fe70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

uint FUN_0053fe70(void)

{
  bool bVar1;
  bool bVar2;
  uint in_EAX;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) != 0) {
    return in_EAX & 0xffffff00;
  }
  if ((*(short *)(in_ECX + 10) == 0) && (*(short *)(in_ECX + 0x3a) == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((*(short *)(in_ECX + 0xe) == 0) && (*(short *)(in_ECX + 0x3e) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((bVar1) && (bVar2)) {
    return 1;
  }
  return 0;
}

