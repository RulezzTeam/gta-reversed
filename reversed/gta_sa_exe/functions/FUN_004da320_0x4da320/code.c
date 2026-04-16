/*
 * Decompiled function
 * Entry address: 0x4da320
 * Signature: undefined FUN_004da320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef850 @ 0x4ef850 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004da320(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(in_ECX + 0x20c);
  iVar1 = 300;
  do {
    if (*(char *)(puVar2 + 3) == '\x02') {
      if (puVar2[1] != 0) {
        FUN_004ef850();
      }
      puVar2[-1] = 0;
      *puVar2 = 0;
      *(undefined1 *)((int)puVar2 + 0xd) = 0xc3;
      *(undefined1 *)((int)puVar2 + 0xe) = 0xc3;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      *(int *)(in_ECX + 0x204) = *(int *)(in_ECX + 0x204) + -1;
    }
    puVar2 = puVar2 + 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

