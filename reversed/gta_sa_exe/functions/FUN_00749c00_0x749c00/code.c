/*
 * Decompiled function
 * Entry address: 0x749c00
 * Signature: undefined FUN_00749c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x8, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: undefined4 * | undefined4
 */

int FUN_00749c00(int param_1,code *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  do {
    if (puVar2 == (undefined4 *)(param_1 + 0x10)) {
      return param_1;
    }
    puVar1 = (undefined4 *)*puVar2;
    iVar3 = (*param_2)((int)puVar2 + (-4 - DAT_00c924dc),param_3);
    puVar2 = puVar1;
  } while (iVar3 != 0);
  return param_1;
}

