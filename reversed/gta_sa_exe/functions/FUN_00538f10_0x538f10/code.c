/*
 * Decompiled function
 * Entry address: 0x538f10
 * Signature: undefined FUN_00538f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte * | byte
 */

int FUN_00538f10(void)

{
  int iVar1;
  byte *in_ECX;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0x3c;
  do {
    if (((*in_ECX & 1) != 0) && ((*in_ECX & 2) == 0)) {
      iVar1 = iVar1 + 1;
    }
    in_ECX = in_ECX + 0x28;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return iVar1;
}

