/*
 * Decompiled function
 * Entry address: 0x5f7ee0
 * Signature: undefined FUN_005f7ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

int FUN_005f7ee0(undefined *param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar1 = 0;
  puVar3 = &DAT_00c09920;
  iVar2 = 0;
  do {
    if (puVar3 == param_1) {
      return iVar1;
    }
    iVar2 = iVar2 + 0x2d4;
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 0x2d4;
  } while (iVar2 < 0x16a0);
  return -1;
}

