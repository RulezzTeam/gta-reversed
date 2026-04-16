/*
 * Decompiled function
 * Entry address: 0x464bb0
 * Signature: undefined thunk_FUN_01569f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_01569f10(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00a48960;
  for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

