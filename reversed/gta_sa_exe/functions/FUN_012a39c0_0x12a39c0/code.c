/*
 * Decompiled function
 * Entry address: 0x12a39c0
 * Signature: undefined FUN_012a39c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108a710 @ 0x108a710 | (global)
 * CALLEE: FUN_012a3a10 @ 0x12a3a10 | (global)
 * CALLEE: FUN_0108a750 @ 0x108a750 | (global)
 * CALLEE: FUN_012a38f0 @ 0x12a38f0 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_012a39c0(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  
  while( true ) {
    iVar1 = FUN_0108a710();
    if (param_1 < iVar1) break;
    FUN_012a3a10();
  }
  uVar2 = CONCAT22(extraout_var,param_3);
  FUN_0108a750(param_1);
  FUN_012a38f0(param_2,uVar2,param_4);
  return;
}

