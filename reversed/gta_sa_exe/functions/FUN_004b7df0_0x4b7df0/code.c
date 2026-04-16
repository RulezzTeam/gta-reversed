/*
 * Decompiled function
 * Entry address: 0x4b7df0
 * Signature: undefined FUN_004b7df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004b7cd0 @ 0x4b7cd0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

undefined4 FUN_004b7df0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  
  iVar2 = FUN_005f7e80(param_1);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)(**(code **)(*in_ECX + 0x10))();
    *(undefined2 *)((int)puVar3 + 0xe) = 200;
    *(undefined1 *)(puVar3 + 3) = 0;
    cVar1 = FUN_004b7cd0(param_1,iVar2,puVar3);
    if (cVar1 == '\0') {
      (**(code **)*puVar3)(1);
    }
    return 1;
  }
  return 0;
}

