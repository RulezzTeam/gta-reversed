/*
 * Decompiled function
 * Entry address: 0x59e670
 * Signature: undefined FUN_0059e670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059e220 @ 0x59e220 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0059e670(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0x40;
  do {
    if (*(char *)(in_ECX + 1) != '\0') {
      FUN_0059e220(param_1);
    }
    in_ECX = in_ECX + 0x20;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

