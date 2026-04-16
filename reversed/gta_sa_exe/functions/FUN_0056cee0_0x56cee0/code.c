/*
 * Decompiled function
 * Entry address: 0x56cee0
 * Signature: undefined FUN_0056cee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_0056cee0(void)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0x10;
  do {
    if ((((*in_ECX != 0) && ((char)in_ECX[1] == '\0')) && (*(char *)((int)in_ECX + 5) == '\0')) &&
       ((*(uint *)(*in_ECX + 0x40) & 0x100) == 0)) {
      iVar1 = iVar1 + 1;
    }
    iVar2 = iVar2 + -1;
    in_ECX = in_ECX + 2;
  } while (iVar2 != 0);
  return iVar1;
}

