/*
 * Decompiled function
 * Entry address: 0x7519f0
 * Signature: undefined FUN_007519f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074fc70 @ 0x74fc70 | (global)
 * CALLEE: ? @ (stack, 0x8, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_007519f0(int param_1,code *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(byte *)(param_1 + 1) < 0x80) {
    if ((*(int *)(DAT_00c925b0 + param_1) != 0) &&
       (iVar3 = FUN_0074fc70(*(int *)(DAT_00c925b0 + param_1),param_2,param_3), iVar3 == 0)) {
      return 0;
    }
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x2c);
    while (puVar2 != (undefined4 *)(param_1 + 0x2c)) {
      puVar1 = (undefined4 *)*puVar2;
      iVar3 = (*param_2)(puVar2[2],param_3);
      puVar2 = puVar1;
      if (iVar3 == 0) {
        return param_1;
      }
    }
  }
  return param_1;
}

