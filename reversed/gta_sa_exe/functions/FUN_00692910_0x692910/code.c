/*
 * Decompiled function
 * Entry address: 0x692910
 * Signature: undefined FUN_00692910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 * FUN_00692910(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 uStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008473bb;
  pvStack_c = ExceptionList;
  uStack_14 = 0;
  ExceptionList = &pvStack_c;
  if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    uStack_14 = (**(code **)(**(int **)(in_ECX + 0x10) + 4))();
  }
  puVar3 = (undefined4 *)FUN_0061a5a0(0x14);
  uStack_4 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(in_ECX + 8);
    uVar2 = *(undefined4 *)(in_ECX + 0xc);
    FUN_0061a390();
    puVar3[3] = uVar2;
    *(undefined1 *)(puVar3 + 2) = uVar1;
    *puVar3 = &PTR_FUN_00870b08;
    puVar3[4] = uStack_14;
    ExceptionList = pvStack_c;
    return puVar3;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

