/*
 * Decompiled function
 * Entry address: 0x761e00
 * Signature: undefined FUN_00761e00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed540 @ 0x7ed540 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00761e00(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_007ed540(param_1,&DAT_00c94c1c,4);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 == 8) {
    iVar1 = FUN_007ed540(param_1,&DAT_00c94c10,4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return param_1;
}

