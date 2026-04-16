/*
 * Decompiled function
 * Entry address: 0x74d7d0
 * Signature: undefined FUN_0074d7d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed540 @ 0x7ed540 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0074d7d0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_007ed540(param_1,&DAT_00c92510,4);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 == 8) {
    iVar1 = FUN_007ed540(param_1,&DAT_00c924e8,4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return param_1;
}

