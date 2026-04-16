/*
 * Decompiled function
 * Entry address: 0x6d3ae0
 * Signature: undefined FUN_006d3ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_006d3ae0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = *(int *)(in_ECX + 0x594);
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar2 = 6;
  }
  else if (((iVar1 == 9) || (iVar1 == 10)) || (iVar1 == 2)) {
    iVar2 = 2;
  }
  iVar1 = 0;
  if (iVar2 != 0) {
    do {
      if ((*(byte *)(in_ECX + 0x51b) & '\x01' << ((byte)iVar1 & 0x1f)) == 0) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return -1;
}

