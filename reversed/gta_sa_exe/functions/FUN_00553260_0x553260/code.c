/*
 * Decompiled function
 * Entry address: 0x553260
 * Signature: undefined FUN_00553260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00733160 @ 0x733160 | (global)
 * CALLEE: FUN_00734530 @ 0x734530 | (global)
 * CALLEE: FUN_006d3d60 @ 0x6d3d60 | (global)
 * CALLEE: FUN_006d64f0 @ 0x6d64f0 | (global)
 * CALLEE: FUN_007034f0 @ 0x7034f0 | (global)
 * CALLEE: FUN_007012e0 @ 0x7012e0 | (global)
 * CALLEE: FUN_00701430 @ 0x701430 | (global)
 * CALLEE: thunk_FUN_007034b5 @ 0x7034b0 | (global)
 * CALLEE: FUN_007034d0 @ 0x7034d0 | (global)
 * CALLEE: FUN_00733e90 @ 0x733e90 | (global)
 * CALLEE: FUN_006d0e20 @ 0x6d0e20 | (global)
 * TYPE: int * | int
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 */

void FUN_00553260(int *param_1)

{
  undefined1 uVar1;
  char cVar2;
  
  if (((*(byte *)((int)param_1 + 0x36) & 7) != 3) || (param_1[0x14c] != 0x32)) {
    uVar1 = (**(code **)(*param_1 + 0x4c))();
    if ((*(byte *)((int)param_1 + 0x36) & 7) == 2) {
      FUN_00733160(param_1[6]);
      FUN_00734530();
      FUN_006d3d60();
      FUN_006d64f0();
    }
    else if ((param_1[7] & 0x8000000U) == 0) {
      (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
    }
    cVar2 = FUN_007034f0();
    if (cVar2 == '\0') {
      (**(code **)(*param_1 + 0x48))();
    }
    else {
      if (DAT_00c402b8 != '\0') {
        FUN_007012e0();
      }
      if (DAT_00c402b9 != '\0') {
        FUN_00701430();
      }
      thunk_FUN_007034b5();
      (**(code **)(*param_1 + 0x48))();
      FUN_007034d0();
    }
    if ((*(byte *)((int)param_1 + 0x36) & 7) == 2) {
      param_1[7] = param_1[7] | 0x2000;
      FUN_00733e90();
      param_1[7] = param_1[7] & 0xffffdfff;
      FUN_006d0e20();
      (**(code **)(*param_1 + 0x50))(uVar1);
      return;
    }
    if ((param_1[7] & 0x8000000U) == 0) {
      (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
    }
    (**(code **)(*param_1 + 0x50))(uVar1);
  }
  return;
}

