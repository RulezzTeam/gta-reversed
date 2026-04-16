/*
 * Decompiled function
 * Entry address: 0x12a6890
 * Signature: undefined FUN_012a6890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a3680 @ 0x12a3680 | (global)
 * TYPE: int | int
 */

int FUN_012a6890(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_012a3680();
  return param_1 - iVar1;
}

