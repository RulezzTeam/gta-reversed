/*
 * Decompiled function
 * Entry address: 0x774602
 * Signature: undefined FUN_00774602(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00774602 @ 0x774602 | (global)
 * CALLEE: FUN_00773c7b @ 0x773c7b | (global)
 * TYPE: int | int
 */

undefined4 FUN_00774602(int param_1)

{
  int iVar1;
  
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          if (param_1 == 0) {
            return 1;
          }
          iVar1 = *(int *)(param_1 + 4);
          if (iVar1 != 1) break;
          iVar1 = FUN_00774602(*(undefined4 *)(param_1 + 8));
          if (iVar1 == 0) {
            return 0;
          }
          param_1 = *(int *)(param_1 + 0xc);
        }
        if (iVar1 != 5) break;
        param_1 = *(int *)(param_1 + 0x18);
      }
      if (iVar1 != 7) break;
LAB_0077463d:
      param_1 = *(int *)(param_1 + 0x10);
    }
    if (iVar1 == 8) {
      if ((-1 < *(int *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x10) < 3)) {
        return 1;
      }
      return 0;
    }
    if (iVar1 != 10) {
      if (iVar1 != 0xc) {
        FUN_00773c7b();
        return 0;
      }
      goto LAB_0077463d;
    }
    param_1 = *(int *)(param_1 + 0x20);
  } while( true );
}

