/*
 * Decompiled function
 * Entry address: 0x12a9ec0
 * Signature: undefined FUN_012a9ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc22b0 @ 0xcc22b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_012a9ec0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00cc22b0(0x104,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar2 = 0x41; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}

