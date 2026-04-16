/*
 * Decompiled function
 * Entry address: 0x4639e0
 * Signature: undefined FUN_004639e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004639e0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0x10;
  puVar1 = (undefined4 *)(in_ECX + 0x10);
  do {
    puVar1[-3] = 0xc59c4000;
    puVar1[-4] = 0xffffffff;
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined1 *)(puVar1 + 3) = 0;
    *(undefined1 *)((int)puVar1 + 0xd) = 0;
    *(undefined1 *)((int)puVar1 + 0xe) = 0;
    *(undefined1 *)((int)puVar1 + 0xf) = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    puVar1[-2] = 0xc59c4000;
    iVar2 = iVar2 + -1;
    puVar1[-1] = 0xc59c4000;
    puVar1 = puVar1 + 9;
  } while (iVar2 != 0);
  return;
}

