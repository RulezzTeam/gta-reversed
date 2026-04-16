/*
 * Decompiled function
 * Entry address: 0x79279c
 * Signature: undefined FUN_0079279c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079279c @ 0x79279c | (global)
 * CALLEE: FUN_0079227b @ 0x79227b | (global)
 * TYPE: int | int
 */

undefined4 FUN_0079279c(int param_1)

{
  int iVar1;
  
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          if (param_1 == 0) {
            return 1;
          }
          iVar1 = *(int *)(param_1 + 4);
          if (iVar1 != 1) break;
          iVar1 = FUN_0079279c(*(undefined4 *)(param_1 + 8));
          if (iVar1 == 0) {
            return 0;
          }
          param_1 = *(int *)(param_1 + 0xc);
        }
        if (iVar1 != 5) break;
        param_1 = *(int *)(param_1 + 0x18);
      }
      if (iVar1 != 7) break;
      param_1 = *(int *)(param_1 + 0x10);
    }
    if (iVar1 == 8) break;
    if (iVar1 != 10) {
      FUN_0079227b();
      return 0;
    }
    param_1 = *(int *)(param_1 + 0x20);
  }
  if (*(int *)(param_1 + 0x10) < 0) {
    return 0;
  }
  if (2 < *(int *)(param_1 + 0x10)) {
    return 0;
  }
  return 1;
}

