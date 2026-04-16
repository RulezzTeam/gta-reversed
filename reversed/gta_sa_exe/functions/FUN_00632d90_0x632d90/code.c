/*
 * Decompiled function
 * Entry address: 0x632d90
 * Signature: undefined FUN_00632d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00632c10 @ 0x632c10 | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

void FUN_00632d90(void)

{
  undefined *puVar1;
  int iVar2;
  
  DAT_008d2e98 = 0xffffffff;
  iVar2 = 0;
  puVar1 = &DAT_00c178f0;
  do {
    (&DAT_00c17898)[iVar2] = 0;
    FUN_00632c10();
    puVar1 = puVar1 + 0x40;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0xc188f0);
  return;
}

