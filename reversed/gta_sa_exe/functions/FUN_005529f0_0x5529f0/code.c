/*
 * Decompiled function
 * Entry address: 0x5529f0
 * Signature: undefined FUN_005529f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (stack, 0x8, 4) | (global)
 * CALLEE: FUN_00552640 @ 0x552640 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

void FUN_005529f0(undefined4 param_1,code *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  do {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x10); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      (*param_2)(param_1,*puVar1);
    }
    iVar2 = FUN_00552640(param_1);
  } while ((iVar2 != -1) && (in_ECX = *(int *)(in_ECX + 0x14 + iVar2 * 4), in_ECX != 0));
  return;
}

