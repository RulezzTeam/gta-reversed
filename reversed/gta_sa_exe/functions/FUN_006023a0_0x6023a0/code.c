/*
 * Decompiled function
 * Entry address: 0x6023a0
 * Signature: undefined FUN_006023a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 * | undefined2
 */

void FUN_006023a0(void)

{
  int in_ECX;
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  *(byte *)(in_ECX + 300) = *(byte *)(in_ECX + 300) & 0xfe | 0xe;
  *(undefined1 *)(in_ECX + 0x154) = 0xff;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 0x138) = 0x41f00000;
  *(int *)(in_ECX + 0x130) = DAT_00b7cb4c + -1;
  puVar1 = (undefined4 *)(in_ECX + 8);
  iVar2 = 8;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 0;
  puVar3 = (undefined2 *)(in_ECX + 0x7e);
  puVar1 = (undefined4 *)(in_ECX + 0xb8);
  do {
    *puVar1 = 0;
    *puVar3 = 2000;
    *(undefined1 *)(in_ECX + 0x60 + iVar2) = 5;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 0x1d);
  *(undefined1 *)(in_ECX + 0x7c) = 10;
  *(undefined1 *)(in_ECX + 0x7b) = 10;
  *(undefined1 *)(in_ECX + 0x7a) = 9;
  *(undefined1 *)(in_ECX + 0x79) = 9;
  *(undefined1 *)(in_ECX + 0x78) = 9;
  *(undefined1 *)(in_ECX + 0x77) = 9;
  *(undefined1 *)(in_ECX + 0x76) = 9;
  *(undefined1 *)(in_ECX + 0x70) = 9;
  *(undefined1 *)(in_ECX + 0x6f) = 9;
  *(undefined1 *)(in_ECX + 99) = 1;
  *(undefined1 *)(in_ECX + 0x62) = 1;
  *(undefined1 *)(in_ECX + 0x61) = 1;
  *(undefined1 *)(in_ECX + 0x74) = 7;
  *(undefined1 *)(in_ECX + 0x72) = 7;
  *(undefined2 *)(in_ECX + 0xb6) = 4000;
  *(undefined2 *)(in_ECX + 0xb4) = 4000;
  *(undefined1 *)(in_ECX + 0x73) = 6;
  *(undefined1 *)(in_ECX + 0x6c) = 6;
  *(undefined1 *)(in_ECX + 0x6d) = 6;
  *(undefined1 *)(in_ECX + 0x6b) = 6;
  *(undefined2 *)(in_ECX + 0xb2) = 8000;
  *(undefined2 *)(in_ECX + 0xb0) = 6000;
  *(undefined2 *)(in_ECX + 0xae) = 6000;
  *(undefined2 *)(in_ECX + 0xac) = 6000;
  *(undefined2 *)(in_ECX + 0xa8) = 8000;
  *(undefined2 *)(in_ECX + 0xa6) = 6000;
  *(undefined2 *)(in_ECX + 0xa2) = 6000;
  *(undefined2 *)(in_ECX + 0xa0) = 6000;
  *(undefined2 *)(in_ECX + 0x9e) = 6000;
  *(undefined2 *)(in_ECX + 0x9c) = 6000;
  *(undefined2 *)(in_ECX + 0x9a) = 6000;
  *(undefined2 *)(in_ECX + 0x96) = 8000;
  *(undefined2 *)(in_ECX + 0x94) = 6000;
  *(undefined2 *)(in_ECX + 0x92) = 6000;
  *(undefined1 *)(in_ECX + 0x67) = 2;
  *(undefined1 *)(in_ECX + 0x66) = 2;
  *(undefined1 *)(in_ECX + 0x65) = 2;
  *(undefined1 *)(in_ECX + 100) = 2;
  *(undefined1 *)(in_ECX + 0x75) = 8;
  *(undefined1 *)(in_ECX + 0x71) = 8;
  *(undefined1 *)(in_ECX + 0x6e) = 5;
  *(undefined1 *)(in_ECX + 0x6a) = 5;
  *(undefined1 *)(in_ECX + 0x69) = 4;
  *(undefined1 *)(in_ECX + 0x68) = 4;
  *(undefined2 *)(in_ECX + 0xaa) = 5000;
  *(undefined2 *)(in_ECX + 0xa4) = 5000;
  *(undefined2 *)(in_ECX + 0x98) = 5000;
  *(undefined2 *)(in_ECX + 0x90) = 3000;
  *(undefined2 *)(in_ECX + 0x8e) = 3000;
  *(undefined2 *)(in_ECX + 0x8c) = 3000;
  *(undefined2 *)(in_ECX + 0x8a) = 3000;
  *(undefined2 *)(in_ECX + 0x88) = 3000;
  *(undefined2 *)(in_ECX + 0x86) = 3000;
  *(undefined2 *)(in_ECX + 0x84) = 5000;
  *(undefined2 *)(in_ECX + 0x82) = 5000;
  *(undefined2 *)(in_ECX + 0x80) = 5000;
  return;
}

