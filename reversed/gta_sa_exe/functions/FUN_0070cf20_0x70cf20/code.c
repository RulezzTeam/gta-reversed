/*
 * Decompiled function
 * Entry address: 0x70cf20
 * Signature: undefined FUN_0070cf20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00403927 @ 0x734ea0 | (global)
 */

void FUN_0070cf20(void)

{
  if (0 < DAT_00c6a158) {
    if (DAT_00c6a15c != 0) {
      (**(code **)(DAT_00c97b24 + 0x20))(6,0);
      thunk_FUN_00403927(3,&DAT_00c5f958,DAT_00c6a158 * 4,&DAT_00c4b958,DAT_00c6a158 * 6);
      (**(code **)(DAT_00c97b24 + 0x20))(6,1);
      DAT_00c6a158 = 0;
      return;
    }
    thunk_FUN_00403927(3,&DAT_00c5f958,DAT_00c6a158 * 4,&DAT_00c4b958,DAT_00c6a158 * 6);
    DAT_00c6a158 = 0;
  }
  return;
}

