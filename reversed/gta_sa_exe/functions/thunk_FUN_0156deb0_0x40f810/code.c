/*
 * Decompiled function
 * Entry address: 0x40f810
 * Signature: undefined thunk_FUN_0156deb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 */

void thunk_FUN_0156deb0(void)

{
  undefined2 *puVar1;
  int in_ECX;
  
  *(byte *)(in_ECX + 0x29) = *(byte *)(in_ECX + 0x29) & 0xfd;
  puVar1 = operator_new(0x30);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined1 *)(puVar1 + 3) = 0;
    *(byte *)((int)puVar1 + 7) = *(byte *)((int)puVar1 + 7) & 0xf8;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(puVar1 + 6) = 0;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 10) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    *(undefined4 *)(puVar1 + 0xe) = 0;
    *(undefined4 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x12) = 0;
    *(undefined4 *)(puVar1 + 0x14) = 0;
    *(undefined4 *)(puVar1 + 0x16) = 0;
    *(undefined2 **)(in_ECX + 0x2c) = puVar1;
    return;
  }
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  return;
}

