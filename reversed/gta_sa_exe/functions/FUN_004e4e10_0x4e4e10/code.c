/*
 * Decompiled function
 * Entry address: 0x4e4e10
 * Signature: undefined FUN_004e4e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004e4e10(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0xc2c80000;
  *(undefined2 *)(in_ECX + 0xb0) = 0xffff;
  puVar2 = (undefined4 *)(in_ECX + 0xb4);
  for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)(in_ECX + 0x98) = 0;
  *(undefined1 *)(in_ECX + 0x99) = 0;
  *(undefined1 *)(in_ECX + 0x9a) = 0;
  *(undefined1 *)(in_ECX + 0x9b) = 0;
  *(undefined1 *)(in_ECX + 0x9c) = 0;
  *(undefined2 *)(in_ECX + 0x96) = 0;
  *(undefined2 *)(in_ECX + 0x92) = 4;
  *(undefined1 *)(in_ECX + 0x90) = 1;
  return;
}

