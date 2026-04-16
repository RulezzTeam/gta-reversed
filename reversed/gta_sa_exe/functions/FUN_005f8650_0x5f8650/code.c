/*
 * Decompiled function
 * Entry address: 0x5f8650
 * Signature: undefined FUN_005f8650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_005f8650(int param_1)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(in_ECX + 0xac);
  iVar1 = 0;
  do {
    if (*piVar2 == param_1) {
      return *(undefined4 *)(in_ECX + 0xb4 + iVar1 * 0x14);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 5;
  } while (iVar1 < 8);
  return 0xffffffff;
}

