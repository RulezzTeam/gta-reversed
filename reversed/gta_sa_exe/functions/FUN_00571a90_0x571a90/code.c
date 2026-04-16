/*
 * Decompiled function
 * Entry address: 0x571a90
 * Signature: undefined FUN_00571a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00571a90(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x24);
  puVar3 = (undefined4 *)(in_ECX + 0x24);
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    if (*(int *)puVar2[1] == in_ECX) {
      puVar1 = (undefined4 *)*puVar2;
      puVar3 = puVar2;
    }
    else {
      puVar1 = (undefined4 *)*puVar2;
      *puVar3 = puVar1;
      *puVar2 = DAT_00ba1768;
      DAT_00ba1768 = puVar2;
      puVar2[1] = 0;
    }
  }
  return;
}

