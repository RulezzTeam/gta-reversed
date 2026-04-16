/*
 * Decompiled function
 * Entry address: 0x5df0d0
 * Signature: int FUN_005df0d0(int param_1, int param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732370 @ 0x732370 | (global)
 * TYPE: int | int
 */

int __cdecl FUN_005df0d0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00732370(param_1);
  *(byte *)(param_1 + 2) = (iVar1 != param_2) - 1U & 4;
  return param_1;
}

