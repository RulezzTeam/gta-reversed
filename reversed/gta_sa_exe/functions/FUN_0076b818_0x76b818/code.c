/*
 * Decompiled function
 * Entry address: 0x76b818
 * Signature: undefined FUN_0076b818(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076e687 @ 0x76e687 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_0076b818(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  if ((param_2 == 0) || (param_1 != 0)) {
    *(int *)(in_ECX + 100) = param_1;
    *(int *)(in_ECX + 0x68) = param_2;
    iVar1 = FUN_0076e687(param_1,param_2,0,1,param_3,param_4);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x7789f794;
  }
  return iVar1;
}

