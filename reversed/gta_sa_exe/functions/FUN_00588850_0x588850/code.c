/*
 * Decompiled function
 * Entry address: 0x588850
 * Signature: undefined FUN_00588850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00727240 @ 0x727240 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731cd0 @ 0x731cd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

void FUN_00588850(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_00bab1fc;
  do {
    FUN_00727240();
    puVar2 = puVar2 + 4;
  } while ((int)puVar2 < 0xbab214);
  uVar1 = FUN_00731850(&PTR_LAB_0086696c);
  FUN_00731cd0(uVar1);
  return;
}

