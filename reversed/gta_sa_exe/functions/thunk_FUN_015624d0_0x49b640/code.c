/*
 * Decompiled function
 * Entry address: 0x49b640
 * Signature: undefined thunk_FUN_015624d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void thunk_FUN_015624d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  s__00a9a7d8[0] = '\0';
  iVar1 = FUN_004d3990((&PTR_DAT_008a61d8)[DAT_00a9a7c8]);
  if (iVar1 != -1) {
    FUN_00409c10(iVar1 + 0x63e7);
  }
  puVar2 = &DAT_00a972a0;
  for (iVar1 = 0x8c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00a9a7c8 = 0;
  DAT_00a9a7d0 = 0;
  return;
}

