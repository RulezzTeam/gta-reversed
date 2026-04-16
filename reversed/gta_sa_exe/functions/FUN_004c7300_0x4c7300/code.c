/*
 * Decompiled function
 * Entry address: 0x4c7300
 * Signature: undefined FUN_004c7300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_004c7300(void)

{
  short sVar1;
  int in_ECX;
  
  sVar1 = *(short *)(in_ECX + 0x3e);
  if ((sVar1 < 0) || (*(short *)(in_ECX + 0x40) < 0)) {
    *(undefined2 *)(in_ECX + 0x42) = 0xffff;
  }
  else {
    *(short *)(in_ECX + 0x42) = *(short *)(in_ECX + 0x42) + 1;
    if ((*(short *)(in_ECX + 0x40) < *(short *)(in_ECX + 0x42)) ||
       (*(short *)(in_ECX + 0x42) < sVar1)) {
      *(short *)(in_ECX + 0x42) = sVar1;
      return;
    }
  }
  return;
}

