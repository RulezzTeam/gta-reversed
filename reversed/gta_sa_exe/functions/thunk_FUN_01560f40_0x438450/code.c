/*
 * Decompiled function
 * Entry address: 0x438450
 * Signature: undefined thunk_FUN_01560f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072a510 @ 0x72a510 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void thunk_FUN_01560f40(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00969130;
  for (iVar1 = 0x17; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_0072a510();
  DAT_00b7cb64 = 0x3f800000;
  DAT_00969110 = 0;
  DAT_0096918c = 0;
  return;
}

