/*
 * Decompiled function
 * Entry address: 0x4648e0
 * Signature: undefined thunk_FUN_015626b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void thunk_FUN_015626b0(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  in_ECX[2] = 0x616e6f6e;
  *(undefined2 *)(in_ECX + 3) = 0x656d;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  in_ECX[4] = 0;
  in_ECX[1] = 0;
  *in_ECX = 0;
  in_ECX[5] = 0;
  puVar2 = in_ECX + 6;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)(in_ECX + 0xe) = 0;
  in_ECX[0x33] = 0;
  *(undefined1 *)(in_ECX + 0x31) = 0;
  *(undefined1 *)((int)in_ECX + 0xc5) = 0;
  *(undefined1 *)((int)in_ECX + 0xc6) = 0;
  *(undefined1 *)((int)in_ECX + 199) = 0;
  *(undefined1 *)(in_ECX + 0x32) = 0;
  *(undefined1 *)((int)in_ECX + 0xc9) = 0xff;
  puVar2 = in_ECX + 0xf;
  for (iVar1 = 0x22; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)(in_ECX + 0x34) = 0;
  *(undefined1 *)((int)in_ECX + 0xd2) = 0;
  *(undefined1 *)(in_ECX + 0x35) = 0;
  in_ECX[0x36] = 0;
  *(undefined1 *)(in_ECX + 0x37) = 0;
  *(undefined1 *)((int)in_ECX + 0xd3) = 1;
  return;
}

