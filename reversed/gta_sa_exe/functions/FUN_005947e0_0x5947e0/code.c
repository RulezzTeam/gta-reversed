/*
 * Decompiled function
 * Entry address: 0x5947e0
 * Signature: undefined FUN_005947e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_005947e0(undefined4 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = (undefined4 *)(in_ECX + 0x10);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  puVar1 = (undefined4 *)(in_ECX + 0x78);
  iVar2 = 0x10;
  do {
    puVar1[-0x10] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined1 *)(in_ECX + 0xf) = 0;
  *(undefined1 *)(in_ECX + 0xb8) = 0;
  *(undefined1 *)(in_ECX + 0xb9) = 0;
  *(undefined1 *)(in_ECX + 0x34) = 0;
  *(undefined1 *)(in_ECX + 0x35) = 0;
  *(undefined1 *)(in_ECX + 0xba) = 0;
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined1 *)(in_ECX + 0xd) = param_2;
  return;
}

