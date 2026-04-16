/*
 * Decompiled function
 * Entry address: 0x69dd30
 * Signature: undefined FUN_0069dd30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0069dd30(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00c1a818;
  iVar2 = 8;
  do {
    puVar1[-10] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 0xc;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

