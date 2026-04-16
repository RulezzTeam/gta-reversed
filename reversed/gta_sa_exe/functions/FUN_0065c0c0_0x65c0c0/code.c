/*
 * Decompiled function
 * Entry address: 0x65c0c0
 * Signature: undefined FUN_0065c0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0065be40 @ 0x65be40 | (global)
 * CALLEE: FUN_0065be80 @ 0x65be80 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

undefined4 FUN_0065c0c0(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar2 == 0xcb) {
    uVar3 = FUN_0065be80(0xf4,param_1);
    return uVar3;
  }
  if (iVar2 != 0xf4) {
    if (iVar2 == 0x2ca) {
      uVar1 = FUN_0065be40(param_1);
      *(undefined1 *)(in_ECX + 0x40) = uVar1;
      uVar3 = FUN_0065be80(0x390,param_1);
      return uVar3;
    }
    return 0;
  }
  uVar3 = FUN_0065be80(0x516,param_1);
  return uVar3;
}

