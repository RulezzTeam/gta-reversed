/*
 * Decompiled function
 * Entry address: 0x5d3a60
 * Signature: undefined FUN_005d3a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

undefined1 FUN_005d3a60(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00c091f0;
  iVar2 = 10;
  do {
    FUN_005d1270(puVar1,0x10);
    puVar1 = puVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 1;
}

