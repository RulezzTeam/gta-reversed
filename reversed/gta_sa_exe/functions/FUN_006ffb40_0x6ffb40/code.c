/*
 * Decompiled function
 * Entry address: 0x6ffb40
 * Signature: undefined FUN_006ffb40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_006ffb40(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_00c3f050;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00c3f0d4 = 0;
  puVar2 = &DAT_00c3f6e0;
  do {
    *puVar2 = 0;
    puVar3 = puVar2 + 3;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2 = puVar3;
  } while ((int)puVar3 < 0xc3f860);
  return;
}

