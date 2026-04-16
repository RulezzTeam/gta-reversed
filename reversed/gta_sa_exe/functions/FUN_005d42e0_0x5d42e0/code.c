/*
 * Decompiled function
 * Entry address: 0x5d42e0
 * Signature: undefined FUN_005d42e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * TYPE: undefined1 * | undefined1
 */

undefined1 FUN_005d42e0(void)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_00c80258;
  do {
    FUN_005d1300(puVar1,0x1c);
    puVar1 = puVar1 + 0x1c;
  } while ((int)puVar1 < 0xc802e4);
  return 1;
}

