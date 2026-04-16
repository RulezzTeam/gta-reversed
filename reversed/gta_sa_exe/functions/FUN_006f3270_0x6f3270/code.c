/*
 * Decompiled function
 * Entry address: 0x6f3270
 * Signature: undefined FUN_006f3270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006f3270(void)

{
  undefined1 *puVar1;
  
  DAT_00c279d4 = 0;
  DAT_00c279d1 = 0;
  DAT_00c279d0 = 0;
  _DAT_00c27ac8 = 0;
  puVar1 = &DAT_00c279dc;
  do {
    *(undefined4 *)(puVar1 + -4) = 0xffffffff;
    *puVar1 = 0;
    puVar1 = puVar1 + 0x10;
  } while ((int)puVar1 < 0xc27acc);
  puVar1 = &DAT_00c27aed;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 0x20;
  } while ((int)puVar1 < 0xc2b96d);
  return;
}

