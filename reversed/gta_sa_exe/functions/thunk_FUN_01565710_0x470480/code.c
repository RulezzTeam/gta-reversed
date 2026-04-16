/*
 * Decompiled function
 * Entry address: 0x470480
 * Signature: undefined thunk_FUN_01565710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_01565710(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = (undefined4 *)(in_ECX + 4);
  iVar2 = 0x4b;
  do {
    puVar1[-1] = 0xffffffff;
    *(undefined2 *)(puVar1 + 1) = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

