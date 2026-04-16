/*
 * Decompiled function
 * Entry address: 0x7221c0
 * Signature: undefined FUN_007221c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00541336 @ 0x541330 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: int | int
 */

void FUN_007221c0(void)

{
  int iVar1;
  
  if (DAT_00c4b954 != 0) {
    thunk_FUN_00541336();
    iVar1 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,1);
    if (iVar1 != 0) {
      FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
      FUN_007ef520();
    }
    DAT_00c4b950 = 0;
    DAT_00c4b954 = 0;
  }
  return;
}

