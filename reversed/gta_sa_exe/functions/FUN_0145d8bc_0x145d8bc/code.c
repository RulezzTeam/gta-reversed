/*
 * Decompiled function
 * Entry address: 0x145d8bc
 * Signature: undefined FUN_0145d8bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145dafc @ 0x145dafc | (global)
 * CALLEE: FUN_0145d0ac @ 0x145d0ac | (global)
 * CALLEE: FUN_0145ddac @ 0x145ddac | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0145d8bc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  while( true ) {
    iVar1 = FUN_0145d0ac(&param_1);
    if (iVar1 < 2) break;
    FUN_0145ddac(param_1,param_2);
    FUN_0145dafc();
  }
  return;
}

