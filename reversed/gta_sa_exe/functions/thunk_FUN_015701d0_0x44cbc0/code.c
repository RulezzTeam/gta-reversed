/*
 * Decompiled function
 * Entry address: 0x44cbc0
 * Signature: undefined thunk_FUN_015701d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void thunk_FUN_015701d0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  *(undefined1 *)((int)in_ECX + 0x151) = 0;
  iVar2 = 4;
  puVar1 = in_ECX;
  do {
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    *(undefined2 *)(puVar1 + 0x14) = 0;
    *(undefined2 *)((int)puVar1 + 0x52) = 0;
    *(undefined1 *)((int)puVar1 + 0x7e) = 0;
    *(undefined1 *)((int)puVar1 + 0x7f) = 1;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 0x11;
  } while (iVar2 != 0);
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *(undefined2 *)(in_ECX + 3) = 0;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  *(undefined1 *)((int)in_ECX + 0x39) = 1;
  in_ECX[0xf] = 0xc;
  return;
}

