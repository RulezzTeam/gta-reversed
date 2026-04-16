/*
 * Decompiled function
 * Entry address: 0x113f430
 * Signature: undefined FUN_0113f430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * CALLEE: FUN_0113f690 @ 0x113f690 | (global)
 * CALLEE: deallocate @ 0x1097ba0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0113f430(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 uStack_8;
  
  piVar2 = (int *)FUN_0113f1c0(*(undefined4 *)(in_ECX + 4));
  uStack_8 = *piVar2;
  puVar3 = (undefined4 *)FUN_0113f1c0(*(undefined4 *)(in_ECX + 4));
  *puVar3 = *(undefined4 *)(in_ECX + 4);
  puVar3 = (undefined4 *)FUN_0113f420(*(undefined4 *)(in_ECX + 4));
  *puVar3 = *(undefined4 *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  while (uStack_8 != *(int *)(in_ECX + 4)) {
    piVar2 = (int *)FUN_0113f1c0(uStack_8);
    iVar1 = *piVar2;
    FUN_0113f690(uStack_8);
    deallocate(uStack_8,1);
    uStack_8 = iVar1;
  }
  return;
}

