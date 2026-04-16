/*
 * Decompiled function
 * Entry address: 0x5c0230
 * Signature: undefined FUN_005c0230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005c00c0 @ 0x5c00c0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4
FUN_005c0230(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  int *in_ECX;
  
  for (iVar1 = *in_ECX; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    if (*(int *)(iVar1 + 8) == param_1) {
      FUN_005c00c0(param_2,param_3,param_4,param_5,param_6);
    }
  }
  return 1;
}

