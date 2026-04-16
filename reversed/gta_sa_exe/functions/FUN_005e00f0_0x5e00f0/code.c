/*
 * Decompiled function
 * Entry address: 0x5e00f0
 * Signature: undefined FUN_005e00f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00409d10 @ 0x409d10 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005e00f0(undefined4 param_1)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = (int)*(short *)((int)in_ECX + 0x22);
  (**(code **)(*in_ECX + 0x20))();
  if ((in_ECX[0x166] == 0) || (in_ECX[0x166] == 1)) {
    iVar1 = 0;
  }
  FUN_00409d10(iVar1,param_1,0xc);
  FUN_00563280();
  return;
}

