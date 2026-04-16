/*
 * Decompiled function
 * Entry address: 0x572670
 * Signature: undefined FUN_00572670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005720d0 @ 0x5720d0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00572670(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00ba37a0;
  iVar2 = 0x17c;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined2 *)(puVar1 + 2) = 0;
    *(undefined2 *)((int)puVar1 + 10) = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    *(undefined2 *)(puVar1 + 4) = 0;
    *(undefined2 *)((int)puVar1 + 0x12) = 0;
    *(undefined1 *)((int)puVar1 + 0x16) = 0;
    *(undefined2 *)(puVar1 + 5) = 0;
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_005720d0();
  puVar1 = (undefined4 *)&DAT_00ba3730;
  for (iVar2 = 0x19; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  DAT_00ba3798 = 0x5f4e4153;
  DAT_00ba379c = (undefined *)0x444e41;
  DAT_00ba37a0 = 0x5f4e4153;
  DAT_00ba37a4 = (undefined *)0x444e41;
  DAT_00ba3794 = 1;
  DAT_00ba1de8 = 1;
  DAT_00ba372c = 0;
  DAT_00ba37a8 = 0xf448;
  DAT_00ba37aa = 0xf448;
  DAT_00ba37ac = 0xf830;
  DAT_00ba37ae = 3000;
  DAT_00ba37b0 = 3000;
  DAT_00ba37b2 = 2000;
  DAT_00ba37b7 = 0;
  DAT_00ba37b6 = 0;
  DAT_00ba6718 = 0;
  puVar1 = &DAT_00ba1910;
  iVar2 = 0x27;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined2 *)(puVar1 + 2) = 0;
    *(undefined2 *)((int)puVar1 + 10) = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    *(undefined2 *)(puVar1 + 4) = 0;
    *(undefined2 *)((int)puVar1 + 0x12) = 0;
    *(undefined1 *)((int)puVar1 + 0x16) = 3;
    *(undefined2 *)(puVar1 + 5) = 0;
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  DAT_00ba1900 = 1;
  DAT_00ba191e = 3000;
  DAT_00ba1920 = 3000;
  DAT_00ba190c._0_2_ = 0x5041;
  DAT_00ba1914._0_2_ = 0x5041;
  DAT_00ba1918 = 0xf448;
  DAT_00ba191a = 0xf448;
  DAT_00ba1927 = 0;
  DAT_00ba1908 = 0x4d454854;
  DAT_00ba190c._2_1_ = 0;
  DAT_00ba1910 = 0x4d454854;
  DAT_00ba1914._2_1_ = 0;
  DAT_00ba191c = 0xf830;
  DAT_00ba1922 = 2000;
  return;
}

