/*
 * Decompiled function
 * Entry address: 0x74ca60
 * Signature: int FUN_0074ca60(int param_1, undefined4 param_2, undefined4 param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00758d30 @ 0x758d30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int __cdecl FUN_0074ca60(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar1 = FUN_00758d30(*(int *)(param_1 + 0x54),param_2,param_3);
    if (iVar1 != 0) {
      return param_1;
    }
  }
  return 0;
}

