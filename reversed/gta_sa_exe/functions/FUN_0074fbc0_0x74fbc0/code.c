/*
 * Decompiled function
 * Entry address: 0x74fbc0
 * Signature: undefined FUN_0074fbc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x8, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_0074fbc0(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 0x14);
  if (0 < iVar1) {
    do {
      iVar2 = (*param_2)(*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar3 * 4),param_3);
      if (iVar2 == 0) {
        return param_1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return param_1;
}

