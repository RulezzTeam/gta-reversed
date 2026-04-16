/*
 * Decompiled function
 * Entry address: 0x7fa4f0
 * Signature: undefined FUN_007fa4f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_007fa4f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = 0x10;
    puVar2 = (undefined4 *)(&DAT_00c97c70)[param_1];
    if ((undefined4 *)(&DAT_00c97c70)[param_1] == (undefined4 *)0x0) {
      puVar2 = &DAT_008847a0;
    }
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}

