/*
 * Decompiled function
 * Entry address: 0x4d83e0
 * Signature: undefined FUN_004d83e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f11d0 @ 0x4f11d0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined2 * | undefined2
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004d83e0(void)

{
  undefined2 *puVar1;
  undefined1 *in_ECX;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_004f11d0();
  puVar1 = (undefined2 *)(in_ECX + 6);
  puVar2 = (undefined4 *)(in_ECX + 0x110);
  iVar3 = 0x40;
  do {
    puVar1[0x45] = 0;
    *puVar2 = 0xc47a0000;
    *puVar1 = 0;
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (undefined2 *)(in_ECX + 0x688);
  iVar3 = 300;
  do {
    puVar1[-300] = 0xffff;
    *puVar1 = 0xffff;
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(in_ECX + 0x410) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x414) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x418) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x41c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x420) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x424) = 0x3f800000;
  *(undefined2 *)(in_ECX + 0x8c) = 0;
  in_ECX[0xda8] = 0;
  in_ECX[1] = 0;
  *in_ECX = 0;
  in_ECX[5] = 0xff;
  *(undefined4 *)(in_ECX + 0x88) = 0xffffd8f0;
  return;
}

