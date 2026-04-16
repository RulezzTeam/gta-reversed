/*
 * Decompiled function
 * Entry address: 0x5d40e0
 * Signature: undefined FUN_005d40e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005d40e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puStack_4;
  
  puStack_4 = &DAT_00b61d78;
  puVar5 = &DAT_00b620c0;
  puVar1 = &DAT_00b62980;
  puVar2 = &DAT_00b62b40;
  do {
    puVar4 = puStack_4;
    iVar3 = 0;
    do {
      FUN_005d1300(iVar3 + (int)puVar2,1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x14);
    iVar3 = 8;
    do {
      FUN_005d1300(puVar1,4);
      puVar1 = puVar1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar3 = 0x28;
    do {
      FUN_005d1300(puVar5,4);
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    puStack_4 = (undefined4 *)0xf;
    do {
      FUN_005d1300(puVar4,4);
      puVar4 = puVar4 + 1;
      puStack_4 = (undefined4 *)((int)puStack_4 + -1);
    } while (puStack_4 != (undefined4 *)0x0);
    puVar2 = puVar2 + 5;
    puStack_4 = puVar4;
  } while ((int)puVar2 < 0xb62c58);
  FUN_005d1300(&DAT_00b62c71,1);
  FUN_005d1300(&DAT_00b62c70,1);
  FUN_005d1300(&DAT_00b62c6f,1);
  FUN_005d1300(&DAT_00b62c6e,1);
  FUN_005d1300(&DAT_00b62c6d,1);
  FUN_005d1300(&DAT_00b62c6c,1);
  FUN_005d1300(&DAT_00b62c6b,1);
  FUN_005d1300(&DAT_00b62c6a,1);
  FUN_005d1300(&DAT_00b62c69,1);
  FUN_005d1300(&DAT_00b62c68,1);
  FUN_005d1300(&DAT_00b62c67,1);
  FUN_005d1300(&DAT_00b62c66,1);
  FUN_005d1300(&DAT_00b62c65,1);
  FUN_005d1300(&DAT_00b62c64,1);
  FUN_005d1300(&DAT_00b62c63,1);
  FUN_005d1300(&DAT_00b62c62,1);
  FUN_005d1300(&DAT_00b62c61,1);
  FUN_005d1300(&DAT_00b62c60,1);
  FUN_005d1300(&DAT_00b62c5f,1);
  FUN_005d1300(&DAT_00b62c5e,1);
  FUN_005d1300(&DAT_00b62c5d,1);
  FUN_005d1300(&DAT_00b62c5c,1);
  FUN_005d1300(&DAT_00b62c5b,1);
  FUN_005d1300(&DAT_00b62c5a,1);
  FUN_005d1300(&DAT_00b62c59,1);
  FUN_005d1300(&DAT_00b62c58,1);
  FUN_005d1300(&DAT_00b62c73,1);
  FUN_005d1300(&DAT_00b62c72,1);
  return 1;
}

