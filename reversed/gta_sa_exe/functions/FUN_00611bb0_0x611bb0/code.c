/*
 * Decompiled function
 * Entry address: 0x611bb0
 * Signature: undefined FUN_00611bb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

void FUN_00611bb0(undefined2 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  do {
    if (*(short *)(in_ECX + iVar1 * 2) < 0) {
      *(undefined2 *)(in_ECX + iVar1 * 2) = param_1;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x17);
  return;
}

