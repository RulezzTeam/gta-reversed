/*
 * Decompiled function
 * Entry address: 0x562c10
 * Signature: undefined FUN_00562c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00562c10(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  do {
    if (*(int *)(in_ECX + 500 + iVar1 * 4) == param_1) {
      *(undefined4 *)(in_ECX + 500 + iVar1 * 4) = 0;
      *(char *)(in_ECX + 0x18) = *(char *)(in_ECX + 0x18) + -1;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 10);
  return;
}

