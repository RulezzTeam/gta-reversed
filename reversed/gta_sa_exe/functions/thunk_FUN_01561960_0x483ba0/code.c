/*
 * Decompiled function
 * Entry address: 0x483ba0
 * Signature: undefined thunk_FUN_01561960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004839a0 @ 0x4839a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void thunk_FUN_01561960(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004839a0(param_1,0);
  if (iVar1 != -1) {
    (&DAT_00a91268)[iVar1 * 0x18] = 0;
    (&DAT_00a9126c)[iVar1 * 6] = 0;
  }
  return;
}

