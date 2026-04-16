/*
 * Decompiled function
 * Entry address: 0x5719b0
 * Signature: undefined FUN_005719b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005719b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_00ba1768 = &DAT_00b9b9a8;
  iVar2 = 3000;
  puVar1 = &DAT_00b9b9a8;
  do {
    iVar2 = iVar2 + -1;
    *puVar1 = puVar1 + 2;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
  } while (iVar2 != 0);
  _DAT_00ba1760 = 0;
  return;
}

