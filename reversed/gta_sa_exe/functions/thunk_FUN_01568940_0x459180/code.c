/*
 * Decompiled function
 * Entry address: 0x459180
 * Signature: undefined thunk_FUN_01568940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00458a80 @ 0x458a80 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void thunk_FUN_01568940(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x14);
  iVar1 = iVar3 + 0x30;
  if (iVar3 == 0) {
    iVar1 = in_ECX + 4;
    iVar2 = in_ECX + 4;
    puVar4 = (undefined4 *)(in_ECX + 4);
  }
  else {
    iVar2 = iVar3 + 0x30;
    puVar4 = (undefined4 *)(iVar3 + 0x30);
  }
  FUN_00458a80(*puVar4,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar1 + 8),param_1,param_2,param_3
              );
  return;
}

