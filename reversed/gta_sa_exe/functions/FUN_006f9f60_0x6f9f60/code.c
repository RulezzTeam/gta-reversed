/*
 * Decompiled function
 * Entry address: 0x6f9f60
 * Signature: undefined FUN_006f9f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

int FUN_006f9f60(undefined *param_1)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = 0;
  puVar2 = &DAT_00c3ab00;
  do {
    if (param_1 == puVar2) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x40;
  } while (iVar1 < 0x40);
  return -1;
}

