/*
 * Decompiled function
 * Entry address: 0x116b000
 * Signature: undefined FUN_0116b000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155773e, 4) | (global)
 * TYPE: int | int
 */

bool FUN_0116b000(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (*DAT_0155773e)(*(undefined4 *)(in_ECX + 8 + param_1 * 4));
  return 0 < iVar1;
}

