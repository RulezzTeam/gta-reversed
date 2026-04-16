/*
 * Decompiled function
 * Entry address: 0x5b9390
 * Signature: undefined FUN_005b9390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00558f90 @ 0x558f90 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004f3330 @ 0x4f3330 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005b9390(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  undefined1 *puStack_4;
  
  *(undefined4 **)(in_ECX + 100) = param_1;
  *(undefined4 *)(in_ECX + 0x68) = 7;
  *in_ECX = 0;
  in_ECX[1] = 0;
  puVar2 = (undefined4 *)FUN_00558f90();
  puVar6 = (undefined4 *)(in_ECX + 0x18);
  for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  puStack_4 = in_ECX + 8;
  puStack_8 = &DAT_00b61d78;
  puStack_c = &DAT_00b620c0;
  param_1 = &DAT_00b62980;
  puVar6 = &DAT_00b62b40;
  puVar2 = (undefined4 *)(in_ECX + 0x110);
  do {
    *puVar6 = 0xffffffff;
    puVar6[1] = 0xffffffff;
    puVar6[2] = 0xffffffff;
    puVar6[3] = 0xffffffff;
    puVar6[4] = 0xffffffff;
    puVar5 = param_1;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0xffffffff;
      puVar5 = puVar5 + 1;
    }
    puVar5 = puStack_c;
    for (iVar4 = 0x28; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0xffffffff;
      puVar5 = puVar5 + 1;
    }
    puVar5 = puStack_8;
    for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0xffffffff;
      puVar5 = puVar5 + 1;
    }
    puVar2[-1] = 0xffffffff;
    *puVar2 = 0xffffffff;
    *(undefined1 *)((int)puVar2 + 0x17) = 0xff;
    *(undefined1 *)(puVar2 + 6) = 0xff;
    puVar2[1] = 0xffffffff;
    iVar4 = 0;
    puVar5 = puVar2 + 2;
    do {
      puVar5[-6] = 0;
      *puVar5 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x14) = 6;
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar4 < 3);
    param_1 = param_1 + 8;
    puStack_c = puStack_c + 0x28;
    puStack_8 = puStack_8 + 0xf;
    puVar6 = puVar6 + 5;
    puVar2 = puVar2 + 0xb;
    *puStack_4 = 0;
    puStack_4 = puStack_4 + 1;
  } while ((int)puVar6 < 0xb62c58);
  uVar1 = FUN_004d9c10(1,0xd);
  in_ECX[0xad] = uVar1;
  in_ECX[0xae] = 0;
  in_ECX[0xac] = 2;
  puVar3 = in_ECX + 0xb4;
  iVar4 = 5;
  puVar2 = (undefined4 *)(in_ECX + 0x88);
  do {
    puVar3[7] = 0xff;
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
    *puVar3 = 6;
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined4 *)(in_ECX + 0x9c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xa0) = 0xffffffff;
  in_ECX[0xb9] = 6;
  in_ECX[0xc0] = 0xff;
  in_ECX[0xba] = 6;
  in_ECX[0xc1] = 0xff;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  in_ECX[0x16] = 0xff;
  in_ECX[0x17] = 0xff;
  in_ECX[2] = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  in_ECX[3] = 0;
  in_ECX[7] = 1;
  in_ECX[4] = 1;
  *(undefined4 *)(in_ECX + 0x74) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x78) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x7c) = 0xffffffff;
  puVar2 = (undefined4 *)(in_ECX + 0x88);
  puVar6 = (undefined4 *)(in_ECX + 0xc4);
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  DAT_00b62c73 = 3;
  DAT_00b62c72 = 0xff;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  DAT_00b62c71 = 0;
  DAT_00b62c5a = 0xff;
  DAT_00b62c59 = 0xff;
  DAT_00b62c58 = 0xff;
  DAT_00b62c70 = 0;
  DAT_00b62c6f = 0;
  DAT_00b62c6e = 0;
  DAT_00b62c6d = 0;
  DAT_00b62c6c = 0;
  DAT_00b62c6b = 0;
  DAT_00b62c6a = 0;
  DAT_00b62c69 = 0;
  DAT_00b62c68 = 0;
  DAT_00b62c67 = 0;
  DAT_00b62c66 = 0;
  DAT_00b62c65 = 0;
  DAT_00b62c64 = 0;
  DAT_00b62c63 = 0;
  DAT_00b62c62 = 0;
  DAT_00b62c61 = 0;
  DAT_00b62c60 = 0;
  DAT_00b62c5f = 0;
  DAT_00b62c5e = 0;
  DAT_00b62c5d = 0;
  DAT_00b62c5c = 0;
  DAT_00b62c5b = 0;
  *(undefined4 *)(in_ECX + 0x368) = 0;
  uVar1 = FUN_004f3330();
  in_ECX[0x36c] = uVar1;
  return 1;
}

