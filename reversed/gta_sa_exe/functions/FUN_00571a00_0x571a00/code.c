/*
 * Decompiled function
 * Entry address: 0x571a00
 * Signature: undefined FUN_00571a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00571a00(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = (int *)(in_ECX + 0x24);
  piVar1 = *(int **)(in_ECX + 0x24);
  if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
    while (piVar2 = piVar1, piVar2[1] != param_1) {
      piVar1 = (int *)*piVar2;
      piVar3 = piVar2;
      if ((int *)*piVar2 == (int *)0x0) {
        return;
      }
    }
    *piVar3 = *piVar2;
    *piVar2 = (int)DAT_00ba1768;
    DAT_00ba1768 = piVar2;
    piVar2[1] = 0;
  }
  return;
}

