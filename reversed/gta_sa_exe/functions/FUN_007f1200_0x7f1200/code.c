/*
 * Decompiled function
 * Entry address: 0x7f1200
 * Signature: undefined FUN_007f1200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x8, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined * | undefined
 */

int FUN_007f1200(int param_1,code *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0x90);
  do {
    if (puVar2 == (undefined4 *)(param_1 + 0x90)) {
      return param_1;
    }
    puVar1 = (undefined4 *)*puVar2;
    iVar3 = (*param_2)(puVar2 + -2,param_3);
    puVar2 = puVar1;
  } while (iVar3 != 0);
  return param_1;
}

