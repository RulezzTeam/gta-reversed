/*
 * Decompiled function
 * Entry address: 0x710cc0
 * Signature: undefined FUN_00710cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00541336 @ 0x541330 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: int | int
 */

void FUN_00710cc0(int param_1,int param_2)

{
  int iVar1;
  
  if ((((0xfff < DAT_00c4b954 + param_1) || (0x7ff < param_2 + DAT_00c4b950)) && (DAT_00c4b954 != 0)
      ) && (DAT_00c4b950 != 0)) {
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    thunk_FUN_00541336();
    iVar1 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,0x18);
    if (iVar1 != 0) {
      FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
      FUN_007ef520();
    }
    DAT_00c4b950 = 0;
    DAT_00c4b954 = 0;
  }
  return;
}

