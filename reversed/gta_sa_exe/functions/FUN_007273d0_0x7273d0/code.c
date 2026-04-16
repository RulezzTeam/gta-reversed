/*
 * Decompiled function
 * Entry address: 0x7273d0
 * Signature: undefined FUN_007273d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00403927 @ 0x734ea0 | (global)
 */

void FUN_007273d0(void)

{
  if (0 < DAT_00c8045c) {
    (**(code **)(DAT_00c97b24 + 0x20))(9,2);
    thunk_FUN_00403927(3,&DAT_00c5f958,DAT_00c8045c,&DAT_00c4b958,DAT_00c80458);
    DAT_00c8045c = 0;
    DAT_00c80458 = 0;
  }
  return;
}

