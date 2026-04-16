/*
 * Decompiled function
 * Entry address: 0x6d29e0
 * Signature: undefined FUN_006d29e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

void FUN_006d29e0(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  if (*(char *)(in_ECX + 0x484) != '\0') {
    iVar1 = 0;
    piVar2 = (int *)(in_ECX + 0x464);
    do {
      if (*piVar2 != 0) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < 8);
  }
  *(undefined1 *)(in_ECX + 0x484) = 0;
  return;
}

