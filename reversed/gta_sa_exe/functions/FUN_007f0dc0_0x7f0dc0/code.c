/*
 * Decompiled function
 * Entry address: 0x7f0dc0
 * Signature: undefined FUN_007f0dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x8, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

int FUN_007f0dc0(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x98);
  do {
    if (iVar2 == 0) {
      return param_1;
    }
    iVar1 = *(int *)(iVar2 + 0x9c);
    iVar3 = (*param_2)(iVar2,param_3);
    iVar2 = iVar1;
  } while (iVar3 != 0);
  return param_1;
}

