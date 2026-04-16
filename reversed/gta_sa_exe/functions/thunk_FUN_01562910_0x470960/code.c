/*
 * Decompiled function
 * Entry address: 0x470960
 * Signature: undefined thunk_FUN_01562910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void thunk_FUN_01562910(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00a44804;
  iVar2 = 10;
  do {
    puVar1[-1] = 0xffffffff;
    *puVar1 = 0xffffffff;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

