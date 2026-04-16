/*
 * Decompiled function
 * Entry address: 0x4eea50
 * Signature: undefined FUN_004eea50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_004eea50(int param_1)

{
  int *piVar1;
  int *in_ECX;
  int iVar2;
  
  if ((char)in_ECX[0x205] == '\0') {
    iVar2 = 0x40;
    do {
      piVar1 = in_ECX + 8;
      if ((*piVar1 == 1) && (in_ECX[2] == param_1)) {
        *piVar1 = 2;
      }
      iVar2 = iVar2 + -1;
      in_ECX = piVar1;
    } while (iVar2 != 0);
  }
  return;
}

