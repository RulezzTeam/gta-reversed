/*
 * Decompiled function
 * Entry address: 0x46a8c0
 * Signature: undefined thunk_FUN_0156bb70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 */

void thunk_FUN_0156bb70(void)

{
  undefined2 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = (undefined2 *)(in_ECX + 0xe);
  iVar2 = 0x46;
  do {
    puVar1[-7] = 0xffff;
    puVar1[-1] = 0;
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined1 *)(puVar1 + -6) = 0xff;
    *(undefined1 *)((int)puVar1 + -0xb) = 0xff;
    *(undefined1 *)(puVar1 + -5) = 1;
    *(undefined4 *)(puVar1 + -3) = 0x40a00000;
    puVar1 = puVar1 + 10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

