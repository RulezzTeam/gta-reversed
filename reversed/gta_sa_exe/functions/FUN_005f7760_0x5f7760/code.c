/*
 * Decompiled function
 * Entry address: 0x5f7760
 * Signature: undefined FUN_005f7760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined1 FUN_005f7760(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(in_ECX + 0x10);
  while (((piVar1[-1] == 0 || (*piVar1 == 0)) && ((piVar1[0x27] == 0 || (piVar1[0x28] == 0))))) {
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 5;
    if (7 < iVar2) {
      return 0;
    }
  }
  return 1;
}

