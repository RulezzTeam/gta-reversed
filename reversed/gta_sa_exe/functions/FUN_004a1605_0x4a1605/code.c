/*
 * Decompiled function
 * Entry address: 0x4a1605
 * Signature: undefined FUN_004a1605(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef6b0 @ 0x7ef6b0 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: int | int
 */

void FUN_004a1605(void)

{
  int in_EAX;
  int iVar1;
  
  if (in_EAX != 0) {
    iVar1 = FUN_007ef450(&DAT_00c4d958,in_EAX * 3,DAT_00a9ae68,DAT_00a9ae60);
    if (iVar1 != 0) {
      FUN_007ef6b0(3);
      FUN_007ef520();
    }
    DAT_00a9ae5c = 0;
    DAT_00a9ae58 = 0;
    DAT_00a9ae6c = &DAT_00c4d958;
  }
  return;
}

