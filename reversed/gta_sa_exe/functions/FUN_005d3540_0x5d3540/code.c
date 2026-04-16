/*
 * Decompiled function
 * Entry address: 0x5d3540
 * Signature: undefined FUN_005d3540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined1 FUN_005d3540(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = &DAT_009788c0;
  do {
    FUN_005d1270(puVar1,0x20);
    puVar1 = puVar1 + 0x20;
  } while ((int)puVar1 < 0x97d640);
  FUN_005d1270(&DAT_00978624,2);
  FUN_005d1270(&DAT_008a5f48,1);
  puVar2 = &DAT_00978628;
  iVar3 = 0x14;
  do {
    FUN_005d1270(puVar2,4);
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 1;
}

