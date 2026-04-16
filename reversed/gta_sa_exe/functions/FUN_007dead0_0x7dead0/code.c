/*
 * Decompiled function
 * Entry address: 0x7dead0
 * Signature: undefined FUN_007dead0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x8, 4) | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

undefined4 * FUN_007dead0(int param_1,code *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 auStack_1f4 [488];
  int iStack_c;
  
  if (param_1 == 2) {
    uVar3 = 0x120;
  }
  else {
    if (param_1 != 1) {
      return (undefined4 *)0x0;
    }
    uVar3 = 500;
  }
  if (param_2 == (code *)0x0) {
    puVar1 = _malloc(uVar3);
  }
  else if (param_3 == 0) {
    puVar1 = (undefined4 *)(*param_2)(0);
  }
  else {
    iStack_c = param_3;
    puVar1 = (undefined4 *)(*param_2)(auStack_1f4);
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar4 = puVar1;
    for (uVar3 = uVar3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  return puVar1;
}

