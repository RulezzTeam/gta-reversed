/*
 * Decompiled function
 * Entry address: 0x532450
 * Signature: undefined FUN_00532450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

int FUN_00532450(char *param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < in_ECX[2]) {
    iVar2 = 0;
    do {
      iVar1 = __stricmp((char *)(iVar2 + 8 + *in_ECX),param_1);
      if (iVar1 == 0) {
        return iVar3 * 0x20 + *in_ECX;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x20;
    } while (iVar3 < in_ECX[2]);
  }
  return 0;
}

