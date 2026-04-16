/*
 * Decompiled function
 * Entry address: 0x59bdd0
 * Signature: undefined FUN_0059bdd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: FUN_007f2a20 @ 0x7f2a20 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_0059bdd0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_48 [64];
  int iStack_8;
  int iStack_4;
  
  iStack_8 = 0;
  iStack_4 = 0;
  puVar1 = (undefined4 *)FUN_0059b920(param_2,auStack_48);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  puVar3 = param_1;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  if ((iStack_4 != 0) && (iStack_8 != 0)) {
    FUN_007f2a20(iStack_8);
  }
  return param_1;
}

