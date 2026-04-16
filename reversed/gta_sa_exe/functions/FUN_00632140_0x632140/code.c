/*
 * Decompiled function
 * Entry address: 0x632140
 * Signature: undefined FUN_00632140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0062f2d0 @ 0x62f2d0 | (global)
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00632140(void)

{
  char cVar1;
  
  if ((DAT_00b70153 < 10) || (0x11 < DAT_00b70153)) {
    return 0;
  }
  if (((_DAT_00c8131c != 1) &&
      (((_DAT_00c8131c != 3 && (_DAT_00c8131c != 0xe)) && (_DAT_00c8131c != 5)))) &&
     (((_DAT_00c8131c != 10 && (_DAT_00c8131c != 0x12)) &&
      (cVar1 = FUN_0062f2d0(_DAT_00c8131c), cVar1 == '\0')))) {
    return 0;
  }
  return 1;
}

