/*
 * Decompiled function
 * Entry address: 0x148631c
 * Signature: undefined FUN_0148631c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100111b8, 4) | (global)
 * CALLEE: FUN_0148e1bc @ 0x148e1bc | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0148631c(undefined4 param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] <= *in_ECX + 1 + param_2) {
    while (in_ECX[1] <= *in_ECX + 1 + param_2) {
      in_ECX[1] = in_ECX[1] << 1;
    }
    iVar1 = (*_DAT_100111b8)(in_ECX[2],in_ECX[1]);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar1;
  }
  FUN_0148e1bc(in_ECX[2] + *in_ECX,param_1,param_2);
  *in_ECX = *in_ECX + param_2;
  *(undefined1 *)(in_ECX[2] + *in_ECX) = 0;
  return 1;
}

