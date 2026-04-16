/*
 * Decompiled function
 * Entry address: 0x156ec20
 * Signature: undefined FUN_0156ec20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

void FUN_0156ec20(int param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = (undefined1 *)(in_ECX + 0x7f);
  iVar2 = 4;
  do {
    if (*(int *)(puVar1 + -0x3f) == param_1) {
      *puVar1 = param_2;
    }
    puVar1 = puVar1 + 0x44;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

