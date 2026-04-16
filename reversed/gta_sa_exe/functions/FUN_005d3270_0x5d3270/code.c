/*
 * Decompiled function
 * Entry address: 0x5d3270
 * Signature: undefined FUN_005d3270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044a170 @ 0x44a170 | (global)
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * CALLEE: FUN_005d30c0 @ 0x5d30c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined * | undefined
 * TYPE: uint | uint
 */

undefined4 FUN_005d3270(void)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_50 [80];
  
  FUN_0044a170();
  FUN_005d1300(&DAT_0096c024,4);
  FUN_005d1300(&DAT_0096c00a,1);
  FUN_005d1300(&DAT_0096c009,1);
  FUN_005d1300(&DAT_0096c008,1);
  FUN_005d1300(&DAT_0096c004,4);
  FUN_005d1300(&DAT_0096c000,4);
  FUN_005d1300(&DAT_0096bffc,4);
  puVar1 = &DAT_0096bfec;
  do {
    FUN_005d1300(puVar1,4);
    puVar1 = puVar1 + 4;
  } while ((int)puVar1 < 0x96bffc);
  FUN_005d1300(&DAT_0096bfe0,4);
  puVar1 = &DAT_0096abd8;
  do {
    iVar4 = 0x14;
    puVar2 = puVar1;
    do {
      FUN_005d1300(puVar2,0x40);
      puVar2 = puVar2 + 0x100;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    puVar1 = puVar1 + 0x40;
  } while ((int)puVar1 < 0x96acd8);
  uVar3 = 0;
  if (DAT_0096c024 != 0) {
    puVar5 = &DAT_0096c048;
    do {
      FUN_005d1300(auStack_50,0x50);
      FUN_005d30c0(puVar5);
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 0x36;
    } while (uVar3 < DAT_0096c024);
  }
  DAT_0096c01c = 0;
  DAT_0096c020 = 0;
  DAT_0096bfe4 = 0;
  return 1;
}

