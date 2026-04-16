/*
 * Decompiled function
 * Entry address: 0x681820
 * Signature: undefined FUN_00681820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined1 FUN_00681820(int param_1)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(in_ECX + 0x14);
  do {
    if (param_1 == *piVar1) {
      return 1;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 6);
  return 0;
}

