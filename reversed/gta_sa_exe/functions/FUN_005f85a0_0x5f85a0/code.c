/*
 * Decompiled function
 * Entry address: 0x5f85a0
 * Signature: undefined FUN_005f85a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_005f85a0(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(in_ECX + 0x14c);
  iVar1 = 0;
  iVar2 = 0;
  do {
    if (*piVar3 == param_1) {
      iVar1 = *(int *)(in_ECX + 0x150 + iVar2 * 0x14);
      break;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 5;
  } while (iVar2 < 8);
  if (iVar1 == 0) {
    piVar3 = (int *)(in_ECX + 0xc);
    iVar2 = 0;
    do {
      if (*piVar3 == param_1) {
        iVar1 = *(int *)(in_ECX + 0x10 + iVar2 * 0x14);
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar2 < 8);
    if (iVar1 == 0) {
      piVar3 = (int *)(in_ECX + 0x1ec);
      iVar1 = 0;
      while (*piVar3 != param_1) {
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 5;
        if (7 < iVar1) {
          return 0;
        }
      }
      iVar1 = *(int *)(in_ECX + 0x1f0 + iVar1 * 0x14);
    }
  }
  return iVar1;
}

