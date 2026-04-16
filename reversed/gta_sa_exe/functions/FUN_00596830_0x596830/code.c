/*
 * Decompiled function
 * Entry address: 0x596830
 * Signature: undefined FUN_00596830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4220 @ 0x5e4220 | (global)
 * CALLEE: FUN_00594e30 @ 0x594e30 | (global)
 * CALLEE: FUN_00594e90 @ 0x594e90 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_00596830(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  
  if ((*(int *)(in_ECX + 0x30) != 0) && (DAT_00bb3dc2 != '\0')) {
    piVar3 = (int *)(in_ECX + 0x78);
    iVar2 = 0x10;
    do {
      if (*piVar3 != 0) {
        cVar1 = FUN_005e4220();
        if (cVar1 != '\0') {
          FUN_00594e30(*piVar3);
        }
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if ((*(char *)(in_ECX + 0xe) != '\0') && (*(char *)(in_ECX + 0xe) == '\x02')) {
      FUN_00594e90();
      return;
    }
  }
  return;
}

