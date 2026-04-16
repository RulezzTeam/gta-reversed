/*
 * Decompiled function
 * Entry address: 0x7c6b70
 * Signature: undefined FUN_007c6b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2be0 @ 0x7f2be0 | (global)
 * CALLEE: FUN_007c89b0 @ 0x7c89b0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_007c6b70(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return 1;
  }
  if (*(int *)(DAT_00c978a8 + *(int *)(param_1 + 0x18)) != 0) {
    iVar1 = FUN_007f2be0(0x120);
    if (((iVar1 == -1) && (param_4 == 2)) ||
       ((iVar1 = FUN_007f2be0(0x12e), iVar1 == -1 && (param_4 == 3)))) {
      param_4 = 1;
    }
    FUN_007c89b0(param_1,param_4);
    return 1;
  }
  return 1;
}

