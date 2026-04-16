/*
 * Decompiled function
 * Entry address: 0x1088730
 * Signature: undefined FUN_01088730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01088080 @ 0x1088080 | (global)
 * CALLEE: FUN_01088030 @ 0x1088030 | (global)
 * CALLEE: FUN_01153f10 @ 0x1153f10 | (global)
 * CALLEE: FUN_010893b0 @ 0x10893b0 | (global)
 * CALLEE: FUN_01088090 @ 0x1088090 | (global)
 * CALLEE: FUN_01088f40 @ 0x1088f40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: int[2] | int[2
 */

undefined4 FUN_01088730(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_c [2];
  
  iVar1 = FUN_01088080();
  if (iVar1 == 0) {
    iVar1 = FUN_01088090();
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_01088030(param_1);
    iVar1 = FUN_01088f40(uVar2);
    if (iVar1 != 0) {
      return 0;
    }
  }
  else {
    if (DAT_014838cc != 0) {
      uVar2 = FUN_01088030(aiStack_c);
      iVar1 = FUN_01153f10(uVar2);
      if (iVar1 != 0) {
        return 0;
      }
      if (aiStack_c[0] == 0) {
        return 1;
      }
      return 0;
    }
    uVar2 = FUN_01088030(aiStack_c);
    iVar1 = FUN_010893b0(uVar2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

