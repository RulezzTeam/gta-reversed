/*
 * Decompiled function
 * Entry address: 0x49b240
 * Signature: undefined thunk_FUN_01565320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void thunk_FUN_01565320(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_00a9a810;
  puVar3 = *(undefined4 **)(*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x480) + 4);
  for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_00a97298 = 0;
  return;
}

