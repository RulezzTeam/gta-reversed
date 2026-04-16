/*
 * Decompiled function
 * Entry address: 0x54f0d0
 * Signature: undefined FUN_0054f0d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0054f0d0(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083cb1b;
  pvStack_c = ExceptionList;
  iVar3 = param_1 * 0x54;
  ExceptionList = &pvStack_c;
  piVar1 = operator_new(iVar3 + 4);
  piVar4 = (int *)0x0;
  uStack_4 = 0;
  if (piVar1 != (int *)0x0) {
    piVar4 = piVar1 + 1;
    *piVar1 = param_1;
    _eh_vector_constructor_iterator_
              (piVar4,0x54,param_1,(_func_void_void_ptr *)&LAB_0054f0c0,thunk_FUN_0059acd0);
  }
  *(int *)(in_ECX + 0x50) = in_ECX + 0x54;
  *(int *)(in_ECX + 0x1a0) = in_ECX + 0x1a4;
  *(int **)(in_ECX + 0x1f8) = piVar4;
  *(int *)(in_ECX + 0xa0) = in_ECX;
  *(int *)(in_ECX + 0xf8) = in_ECX + 0xfc;
  *(int *)(in_ECX + 0x148) = in_ECX + 0xa8;
  *(int *)(in_ECX + 0x1f0) = in_ECX + 0x150;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    iVar3 = iVar3 + -0x54;
    iVar2 = *(int *)(in_ECX + 0x1f8) + iVar3;
    *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(in_ECX + 0x1a0);
    *(int *)(*(int *)(in_ECX + 0x1a0) + 0x4c) = iVar2;
    *(int *)(iVar2 + 0x4c) = in_ECX + 0x150;
    *(int *)(in_ECX + 0x1a0) = iVar2;
  }
  ExceptionList = pvStack_c;
  return;
}

