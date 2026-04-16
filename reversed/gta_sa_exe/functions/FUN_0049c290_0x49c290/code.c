/*
 * Decompiled function
 * Entry address: 0x49c290
 * Signature: undefined FUN_0049c290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049b6a0 @ 0x49b6a0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0049c290(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00a97d90;
  for (iVar1 = 0x230; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_00a972a0;
  for (iVar1 = 0x8c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00a9a7cc = 0;
  DAT_00a9a7d0 = 0;
  DAT_00a9a310 = 0;
  DAT_00a97298 = 0;
  FUN_0049b6a0();
  return;
}

