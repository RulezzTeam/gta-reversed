/*
 * Decompiled function
 * Entry address: 0x717d00
 * Signature: undefined FUN_00717d00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006ffb40 @ 0x6ffb40 | (global)
 * CALLEE: FUN_00717c50 @ 0x717c50 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00717d00(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_00c71468;
  do {
    puVar3 = puVar2 + 0x40;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    puVar2 = puVar3;
  } while ((int)puVar3 < 0xc71768);
  FUN_006ffb40();
  FUN_00717c50();
  return;
}

