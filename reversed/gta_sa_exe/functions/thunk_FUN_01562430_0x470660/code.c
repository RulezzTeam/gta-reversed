/*
 * Decompiled function
 * Entry address: 0x470660
 * Signature: undefined thunk_FUN_01562430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 */

void thunk_FUN_01562430(void)

{
  undefined2 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = (undefined2 *)(in_ECX + 6);
  iVar2 = 0x52;
  do {
    *(undefined4 *)(puVar1 + -3) = 0;
    *(undefined1 *)(puVar1 + -1) = 0;
    *puVar1 = 0xffff;
    *(undefined1 *)(puVar1 + 1) = 0;
    *(undefined4 *)(puVar1 + 0xb) = 0;
    puVar1 = puVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(in_ECX + 0xa40) = 0;
  *(undefined2 *)(in_ECX + 0xa44) = 0;
  return;
}

