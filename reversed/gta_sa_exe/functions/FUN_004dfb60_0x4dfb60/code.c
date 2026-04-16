/*
 * Decompiled function
 * Entry address: 0x4dfb60
 * Signature: undefined FUN_004dfb60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 */

void FUN_004dfb60(void)

{
  undefined2 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = (undefined2 *)(in_ECX + 0x3e);
  iVar2 = 0x32;
  do {
    puVar1[-1] = 0xffff;
    *puVar1 = 0xffff;
    puVar1[1] = 0xffff;
    *(undefined4 *)(puVar1 + -0xd) = 0;
    *(undefined4 *)(puVar1 + -3) = 0;
    puVar1 = puVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined2 *)(in_ECX + 0x664) = 0;
  *(undefined2 *)(in_ECX + 0x666) = 0;
  *(undefined2 *)(in_ECX + 0x668) = 0;
  return;
}

