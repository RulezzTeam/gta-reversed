/*
 * Decompiled function
 * Entry address: 0x5d4300
 * Signature: undefined FUN_005d4300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: undefined1 * | undefined1
 */

undefined1 FUN_005d4300(void)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_00c80258;
  do {
    FUN_005d1270(puVar1,0x1c);
    puVar1 = puVar1 + 0x1c;
  } while ((int)puVar1 < 0xc802e4);
  return 1;
}

