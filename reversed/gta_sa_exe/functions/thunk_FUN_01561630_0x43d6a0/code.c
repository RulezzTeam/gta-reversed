/*
 * Decompiled function
 * Entry address: 0x43d6a0
 * Signature: undefined thunk_FUN_01561630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 */

void thunk_FUN_01561630(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)(&DAT_00969a50 + param_1 * 2);
  iVar2 = 800;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

