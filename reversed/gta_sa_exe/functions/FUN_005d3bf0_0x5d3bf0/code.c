/*
 * Decompiled function
 * Entry address: 0x5d3bf0
 * Signature: undefined FUN_005d3bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined1 FUN_005d3bf0(void)

{
  undefined1 *puVar1;
  int iVar2;
  
  FUN_005d1300(&DAT_00b79380,0x148);
  FUN_005d1300(&DAT_00b79000,0x37c);
  FUN_005d1300(&DAT_00b78e90,0x80);
  FUN_005d1300(&DAT_00b78a00,8);
  FUN_005d1300(&DAT_00b78e58,0x38);
  FUN_005d1300(&DAT_00b78cc8,400);
  puVar1 = &DAT_00b78202;
  iVar2 = 0x80;
  do {
    FUN_005d1300(puVar1,1);
    puVar1 = puVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 1;
}

