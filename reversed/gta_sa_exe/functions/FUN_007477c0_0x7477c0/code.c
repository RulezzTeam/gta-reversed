/*
 * Decompiled function
 * Entry address: 0x7477c0
 * Signature: undefined FUN_007477c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00746d80 @ 0x746d80 | (global)
 * TYPE: int | int
 */

int FUN_007477c0(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(DAT_00c17054 + 0x18) + 0x10))
                    (*(int **)(DAT_00c17054 + 0x18),4,&LAB_00747020,0,1);
  if (iVar1 == 0) {
    if (*(int *)(DAT_00c17054 + 0x20) != 0) {
      FUN_00746d80(*(int *)(DAT_00c17054 + 0x20),0);
      if (*(int *)(DAT_00c17054 + 0x24) != 0) {
        FUN_00746d80(*(int *)(DAT_00c17054 + 0x24),1);
      }
      return 0;
    }
    iVar1 = 1;
  }
  return iVar1;
}

