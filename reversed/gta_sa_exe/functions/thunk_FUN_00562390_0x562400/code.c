/*
 * Decompiled function
 * Entry address: 0x562400
 * Signature: undefined thunk_FUN_00562390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void thunk_FUN_00562390(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *(byte *)((int)in_ECX + 0x1e) = *(byte *)((int)in_ECX + 0x1e) & 0xc0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  *(undefined1 *)((int)in_ECX + 0x1a) = 0;
  *(undefined2 *)(in_ECX + 7) = 0;
  in_ECX[5] = 0x3f800000;
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)(in_ECX + 0xa6) = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)((int)in_ECX + 0x1b) = 0;
  puVar1 = in_ECX + 0x7d;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  puVar1 = in_ECX + 0xd;
  iVar2 = 0x10;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 7;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

