/*
 * Decompiled function
 * Entry address: 0x5f7250
 * Signature: undefined FUN_005f7250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005f7250(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(in_ECX + 0xc);
  iVar1 = 8;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0xffffffff;
    puVar2[3] = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    puVar2 = puVar2 + 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = (undefined4 *)(in_ECX + 0xac);
  iVar1 = 8;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0xffffffff;
    puVar2[3] = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    puVar2 = puVar2 + 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = (undefined4 *)(in_ECX + 0x14c);
  iVar1 = 8;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0xffffffff;
    puVar2[3] = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    puVar2 = puVar2 + 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = (undefined4 *)(in_ECX + 0x1ec);
  iVar1 = 8;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0xffffffff;
    puVar2[3] = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    puVar2 = puVar2 + 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined4 *)(in_ECX + 0x298) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x29c) = 0xffffffff;
  puVar2 = (undefined4 *)(in_ECX + 0x10);
  iVar1 = 8;
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[0x27] = 0;
    puVar2[0x28] = 0;
    puVar2[0x4f] = 0;
    puVar2[0x50] = 0;
    puVar2[0x77] = 0;
    puVar2[0x78] = 0;
    puVar2 = puVar2 + 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined4 **)(in_ECX + 0x28c) = &DAT_00c09910;
  *(undefined4 *)(in_ECX + 0x290) = 0;
  *(undefined4 *)(in_ECX + 0x294) = 0;
  return;
}

