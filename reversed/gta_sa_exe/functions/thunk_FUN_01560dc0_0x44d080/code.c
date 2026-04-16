/*
 * Decompiled function
 * Entry address: 0x44d080
 * Signature: undefined thunk_FUN_01560dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01560dc0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  _DAT_0096f02c = 0;
  *(undefined4 *)(in_ECX + 0x3568) = 0;
  *(undefined1 *)(in_ECX + 0x3c6c) = 0;
  puVar1 = (undefined4 *)(in_ECX + 0x924);
  iVar2 = 0x48;
  do {
    puVar1[-0x48] = 0;
    *puVar1 = 0;
    puVar1[0x48] = 0;
    puVar1[0x90] = 0;
    puVar1[0xd8] = 0;
    puVar1[0x120] = 0;
    puVar1[0x160] = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined4 *)(in_ECX + 0x3548);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0xffffffff;
    puVar1 = puVar1 + 1;
  }
  return;
}

