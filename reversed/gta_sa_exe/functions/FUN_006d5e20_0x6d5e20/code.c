/*
 * Decompiled function
 * Entry address: 0x6d5e20
 * Signature: undefined FUN_006d5e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: int | int
 */

void FUN_006d5e20(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined2 *in_ECX;
  int iVar4;
  
  *in_ECX = 0xffff;
  in_ECX[2] = 0xffff;
  in_ECX[4] = 0xffff;
  in_ECX[10] = 0xffff;
  in_ECX[0xb] = 0xffff;
  in_ECX[0xc] = 0xffff;
  puVar3 = in_ECX + 0x34;
  iVar4 = 8;
  do {
    *puVar3 = 0xffff;
    puVar3 = puVar3 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined1 *)(in_ECX + 0x13) = 1;
  *(undefined1 *)((int)in_ECX + 0x25) = 1;
  bVar1 = *(byte *)((int)in_ECX + 0x4b);
  *(byte *)((int)in_ECX + 0x4b) = bVar1 & 0xfc;
  *(undefined4 *)(in_ECX + 6) = 0;
  *(undefined4 *)(in_ECX + 8) = 1000;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)((int)in_ECX + 0x27) = 0;
  *(undefined1 *)((int)in_ECX + 0x29) = 0;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  *(undefined1 *)((int)in_ECX + 0x2b) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 10;
  *(undefined4 *)(in_ECX + 0x1c) = 0x41200000;
  in_ECX[0x44] = 0;
  *(undefined4 *)(in_ECX + 0x46) = 0;
  uVar2 = DAT_00b7cb84;
  *(byte *)((int)in_ECX + 0x4b) = bVar1 & 4;
  *(undefined4 *)(in_ECX + 0xe) = uVar2;
  *(undefined4 *)(in_ECX + 0x10) = uVar2;
  *(undefined1 *)((int)in_ECX + 0x41) = 0;
  *(undefined4 *)(in_ECX + 0x22) = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x4a) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  *(undefined1 *)((int)in_ECX + 0x4d) = 0x14;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  *(undefined1 *)((int)in_ECX + 0x49) = 0;
  *(undefined1 *)(in_ECX + 0x25) = 0;
  *(undefined1 *)(in_ECX + 0x27) = 10;
  *(undefined1 *)((int)in_ECX + 0x4f) = 10;
  *(undefined1 *)((int)in_ECX + 0x95) = 0;
  *(byte *)(in_ECX + 0x26) = *(byte *)(in_ECX + 0x26) & 0xfc;
  iVar4 = _rand();
  *(byte *)(in_ECX + 0x28) = ((byte)iVar4 & 7) + 2;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x1e) = 0;
  return;
}

