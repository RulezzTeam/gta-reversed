/*
 * Decompiled function
 * Entry address: 0x4a9ae0
 * Signature: undefined FUN_004a9ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9810 @ 0x4a9810 | (global)
 * CALLEE: FUN_004a8eb0 @ 0x4a8eb0 | (global)
 * CALLEE: FUN_004a9c90 @ 0x4a9c90 | (global)
 * CALLEE: FUN_004a18b0 @ 0x4a18b0 | (global)
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * TYPE: void * * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_004a9ae0(void)

{
  int iVar1;
  void **ppvVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  int iVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008398eb;
  ppvVar2 = &pvStack_c;
  iVar5 = *(int *)(in_ECX + 0xc);
  pvStack_c = ExceptionList;
  while (ExceptionList = ppvVar2, iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 4);
    FUN_004a9810(iVar5);
    ppvVar2 = ExceptionList;
    iVar5 = iVar1;
  }
  FUN_004a8eb0();
  FUN_004a9c90();
  FUN_004a8eb0();
  puVar3 = (undefined4 *)FUN_004a18b0(0xea64);
  uStack_4 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = puVar3 + 1;
    *puVar3 = 1000;
    _eh_vector_constructor_iterator_
              (puVar4,0x3c,1000,FUN_004a94e0,(_func_void_void_ptr *)&LAB_004a94f0);
  }
  *(undefined4 **)(in_ECX + 0x18) = puVar4;
  uStack_4 = 0xffffffff;
  iVar5 = 0;
  do {
    FUN_004a8df0(*(int *)(in_ECX + 0x18) + iVar5);
    iVar5 = iVar5 + 0x3c;
  } while (iVar5 < 60000);
  ExceptionList = pvStack_c;
  return;
}

