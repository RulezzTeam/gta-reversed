/*
 * Decompiled function
 * Entry address: 0x59e720
 * Signature: undefined FUN_0059e720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059ddd0 @ 0x59ddd0 | (global)
 * TYPE: int | int
 */

void FUN_0059e720(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0x40;
  do {
    if (*(char *)(in_ECX + 1) != '\0') {
      FUN_0059ddd0();
    }
    in_ECX = in_ECX + 0x20;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

