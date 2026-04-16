/*
 * Decompiled function
 * Entry address: 0x116afd0
 * Signature: undefined FUN_0116afd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1557642, 4) | (global)
 * TYPE: int | int
 */

bool FUN_0116afd0(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (*DAT_01557642)(*(undefined4 *)(in_ECX + 8 + param_1 * 4),0xffffffff);
  return iVar1 == 0;
}

