/*
 * Decompiled function
 * Entry address: 0x7ef520
 * Signature: undefined FUN_007ef520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_007ef520(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(DAT_00c9c078 + 0x3c + DAT_00c97b24) == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)(DAT_00c9c078 + 0x38 + DAT_00c97b24);
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return 1;
}

