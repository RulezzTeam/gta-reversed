/*
 * Decompiled function
 * Entry address: 0x5eab80
 * Signature: undefined FUN_005eab80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005eab80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  do {
    puVar1 = param_2 + 5;
    puVar3 = param_4 + 5;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_4 = *param_2;
      param_2 = param_2 + 1;
      param_4 = param_4 + 1;
    }
    param_2 = puVar1;
    param_4 = puVar3;
  } while (puVar1 != param_3);
  *param_1 = puVar3;
  return;
}

