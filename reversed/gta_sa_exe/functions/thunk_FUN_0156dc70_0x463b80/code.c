/*
 * Decompiled function
 * Entry address: 0x463b80
 * Signature: undefined thunk_FUN_0156dc70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_0156dc70(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = (undefined4 *)(in_ECX + 0x10);
  iVar2 = 0x10;
  do {
    if (puVar1[-4] == param_1) {
      puVar1[-3] = 0xc59c4000;
      puVar1[-2] = 0xc59c4000;
      puVar1[-4] = 0xffffffff;
      puVar1[-1] = 0xc59c4000;
      *puVar1 = 0xffffffff;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined1 *)((int)puVar1 + 0xd) = 0;
      *(undefined1 *)((int)puVar1 + 0xe) = 0;
      *(undefined1 *)((int)puVar1 + 0xf) = 0;
      *(undefined1 *)(puVar1 + 4) = 0;
      *(undefined1 *)((int)puVar1 + 0x11) = 0;
    }
    puVar1 = puVar1 + 9;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

