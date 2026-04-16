/*
 * Decompiled function
 * Entry address: 0x1088c90
 * Signature: undefined FUN_01088c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01135e70 @ 0x1135e70 | (global)
 * CALLEE: _atol @ 0x115d302 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: long * | long
 */

undefined4 FUN_01088c90(int param_1,long *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined1 auStack_c04 [2560];
  char acStack_204 [512];
  
  *param_2 = 0;
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_01135e70(param_1,auStack_c04);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      lVar3 = _atol(acStack_204);
      *param_2 = lVar3;
      uVar1 = 1;
    }
  }
  return uVar1;
}

