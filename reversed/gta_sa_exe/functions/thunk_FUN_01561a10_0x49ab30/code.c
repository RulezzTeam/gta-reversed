/*
 * Decompiled function
 * Entry address: 0x49ab30
 * Signature: undefined thunk_FUN_01561a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_01561a10(int param_1,int param_2)

{
  int iVar1;
  
  if (((param_2 != 4) && (param_2 != 6)) && (param_2 != 5)) {
    if (param_2 == 9) {
      LOCK();
      UNLOCK();
      return param_1;
    }
    if (param_2 != 2) {
      param_2 = -1;
      FUN_004c5940(param_1,&param_2);
    }
    return param_2;
  }
  iVar1 = FUN_0053cf30(param_1);
  return iVar1;
}

