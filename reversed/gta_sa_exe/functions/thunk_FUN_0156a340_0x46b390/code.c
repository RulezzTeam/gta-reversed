/*
 * Decompiled function
 * Entry address: 0x46b390
 * Signature: undefined thunk_FUN_0156a340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01569100 @ 0x46aa30 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_0156a340(undefined4 param_1,int param_2)

{
  short sVar1;
  
  if ((*(uint *)(param_2 + 0x474) & 0x1800000) == 0) {
    sVar1 = thunk_FUN_01569100(param_1,5);
    if (-1 < sVar1) {
      LOCK();
      UNLOCK();
      return;
    }
  }
  return;
}

