/*
 * Decompiled function
 * Entry address: 0x541d90
 * Signature: undefined FUN_00541d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00541a70 @ 0x541a70 | (global)
 * TYPE: undefined2 * | undefined2
 */

void FUN_00541d90(void)

{
  undefined2 *puVar1;
  
  puVar1 = &DAT_00b73562;
  do {
    FUN_00541a70(1,1);
    *puVar1 = 0;
    puVar1 = puVar1 + 0x9a;
  } while ((int)puVar1 < 0xb737ca);
  DAT_00b73400 = 0;
  DAT_00b73401 = 0;
  return;
}

