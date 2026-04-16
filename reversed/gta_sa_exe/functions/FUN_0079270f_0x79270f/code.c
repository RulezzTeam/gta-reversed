/*
 * Decompiled function
 * Entry address: 0x79270f
 * Signature: undefined FUN_0079270f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079270f @ 0x79270f | (global)
 * CALLEE: FUN_0079227b @ 0x79227b | (global)
 * TYPE: int | int
 */

uint FUN_0079270f(int param_1)

{
  int iVar1;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          if (param_1 == 0) {
            return 0;
          }
          iVar1 = *(int *)(param_1 + 4);
          if (iVar1 != 1) break;
          iVar1 = FUN_0079270f(*(undefined4 *)(param_1 + 8));
          if (iVar1 != 0) {
            return 1;
          }
          param_1 = *(int *)(param_1 + 0xc);
        }
        if (iVar1 != 5) break;
        param_1 = *(int *)(param_1 + 0x18);
      }
      if (iVar1 != 7) break;
      param_1 = *(int *)(param_1 + 0x10);
    }
    if (iVar1 == 8) {
      return *(uint *)(param_1 + 0x20) & 0x200;
    }
    if (iVar1 != 10) break;
    param_1 = *(int *)(param_1 + 0x20);
  }
  FUN_0079227b();
  return 0;
}

