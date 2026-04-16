/*
 * Decompiled function
 * Entry address: 0x571a40
 * Signature: undefined FUN_00571a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00571a40(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x24); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)puVar1[1] == in_ECX) {
      *(int *)puVar1[1] = 0;
    }
  }
  piVar2 = *(int **)(in_ECX + 0x24);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = 0;
    iVar3 = *piVar2;
    while (iVar3 != 0) {
      piVar2 = (int *)*piVar2;
      piVar2[1] = 0;
      iVar3 = *piVar2;
    }
    *piVar2 = DAT_00ba1768;
    DAT_00ba1768 = *(int *)(in_ECX + 0x24);
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  return;
}

