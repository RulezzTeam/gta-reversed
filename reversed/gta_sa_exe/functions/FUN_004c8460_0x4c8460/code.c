/*
 * Decompiled function
 * Entry address: 0x4c8460
 * Signature: undefined FUN_004c8460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_004c8460(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_00b4dbe8;
  puVar2 = DAT_00b4dbe8;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = puVar3 + 1;
    puVar3 = puVar3 + 2;
    *puVar2 = *puVar1;
    puVar2 = (undefined4 *)*puVar3;
  }
  return;
}

