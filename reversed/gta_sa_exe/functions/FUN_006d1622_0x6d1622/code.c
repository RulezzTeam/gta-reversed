/*
 * Decompiled function
 * Entry address: 0x6d1622
 * Signature: undefined FUN_006d1622(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_006d1622(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int in_EDX;
  int unaff_ESI;
  bool in_ZF;
  
  if (in_ZF) {
    iVar2 = 0;
    piVar3 = (int *)(unaff_ESI + 0x464);
    while (*piVar3 != in_EDX) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (7 < iVar2) {
        return;
      }
    }
  }
  else {
    iVar2 = 0;
    if (*(char *)(unaff_ESI + 0x488) == '\0') {
      return;
    }
    piVar3 = (int *)(unaff_ESI + 0x464);
    while (*piVar3 != in_EDX) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if ((int)(uint)*(byte *)(unaff_ESI + 0x488) <= iVar2) {
        return;
      }
    }
  }
  puVar1 = (undefined4 *)(unaff_ESI + 0x464 + iVar2 * 4);
  if (*(int *)(unaff_ESI + 0x464 + iVar2 * 4) != 0) {
    FUN_00571a00(puVar1);
  }
  *puVar1 = 0;
  *(char *)(unaff_ESI + 0x484) = *(char *)(unaff_ESI + 0x484) + -1;
  return;
}

