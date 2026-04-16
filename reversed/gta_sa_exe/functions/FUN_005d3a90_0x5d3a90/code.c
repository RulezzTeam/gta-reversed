/*
 * Decompiled function
 * Entry address: 0x5d3a90
 * Signature: undefined FUN_005d3a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

undefined1 FUN_005d3a90(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00c091f0;
  iVar2 = 10;
  do {
    FUN_005d1300(puVar1,0x10);
    puVar1 = puVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 1;
}

