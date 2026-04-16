/*
 * Decompiled function
 * Entry address: 0x1088050
 * Signature: undefined FUN_01088050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01088080 @ 0x1088080 | (global)
 * CALLEE: FUN_01088090 @ 0x1088090 | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

undefined * FUN_01088050(void)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = FUN_01088080();
  if (iVar1 == 0) {
    iVar1 = FUN_01088090();
    if (iVar1 == 0) {
      puVar2 = (undefined *)0x0;
    }
    else {
      puVar2 = &DAT_01482258;
    }
  }
  else {
    puVar2 = &DAT_01480928;
  }
  return puVar2;
}

