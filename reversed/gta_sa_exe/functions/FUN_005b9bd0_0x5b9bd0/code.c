/*
 * Decompiled function
 * Entry address: 0x5b9bd0
 * Signature: undefined FUN_005b9bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005b9bd0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined4 *)(in_ECX + 0x204) = 0;
  puVar1 = (undefined4 *)(in_ECX + 0x20c);
  iVar2 = 300;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    *(undefined1 *)((int)puVar1 + 0xd) = 0xc3;
    *(undefined1 *)((int)puVar1 + 0xe) = 0xc3;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 3) = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined4 *)(in_ECX + 0x7c);
  for (iVar2 = 0x61; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0xffffffff;
    puVar1 = puVar1 + 1;
  }
  *(undefined2 *)puVar1 = 0xffff;
  *(undefined2 *)(in_ECX + 0x202) = 0xffff;
  return;
}

