/*
 * Decompiled function
 * Entry address: 0x5d3440
 * Signature: undefined FUN_005d3440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

undefined4 FUN_005d3440(void)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  
  FUN_005d1300(&DAT_0096a890,4);
  FUN_005d1300(&DAT_008a5e48,1);
  FUN_005d1300(&DAT_008a5e49,1);
  FUN_005d1300(&DAT_0096a8b0,1);
  FUN_005d1300(&DAT_0096a8ac,4);
  iVar2 = 0;
  if (0 < DAT_0096a890) {
    puVar1 = &DAT_0096a850;
    puVar3 = &DAT_0096a8e0;
    do {
      FUN_005d1300(puVar3,0xc);
      FUN_005d1300(puVar1,4);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0xc;
      puVar1 = puVar1 + 4;
    } while (iVar2 < DAT_0096a890);
  }
  return 1;
}

