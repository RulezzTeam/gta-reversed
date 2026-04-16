/*
 * Decompiled function
 * Entry address: 0x583af0
 * Signature: undefined FUN_00583af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00572130 @ 0x572130 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

undefined1 FUN_00583af0(int param_1)

{
  char cVar1;
  
  if (((DAT_00ba67a1 != '\0') && (((&DAT_00ba8715)[param_1 * 0x28] & 4) != 0)) &&
     (DAT_00ba372c < 0x50)) {
    cVar1 = FUN_00572130((&DAT_00ba86f8)[param_1 * 10],(&DAT_00ba86fc)[param_1 * 10]);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

