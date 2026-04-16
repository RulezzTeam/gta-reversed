/*
 * Decompiled function
 * Entry address: 0x46a840
 * Signature: undefined thunk_FUN_01565ea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void thunk_FUN_01565ea0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00a448f0;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  return;
}

