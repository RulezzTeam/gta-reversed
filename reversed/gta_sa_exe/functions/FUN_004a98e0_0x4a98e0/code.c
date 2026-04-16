/*
 * Decompiled function
 * Entry address: 0x4a98e0
 * Signature: undefined FUN_004a98e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9c30 @ 0x4a9c30 | (global)
 * CALLEE: FUN_007f2a50 @ 0x7f2a50 | (global)
 * CALLEE: FUN_004a18b0 @ 0x4a18b0 | (global)
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_004a98e0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008398cb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004a9c30();
  iVar5 = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  puVar2 = (undefined4 *)(in_ECX + 0x8c);
  iVar4 = 8;
  do {
    uVar1 = FUN_007f2a50();
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = (undefined4 *)FUN_004a18b0(0xea64);
  uStack_4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = puVar2 + 1;
    *puVar2 = 1000;
    _eh_vector_constructor_iterator_
              (puVar3,0x3c,1000,FUN_004a94e0,(_func_void_void_ptr *)&LAB_004a94f0);
  }
  *(undefined4 **)(in_ECX + 0x18) = puVar3;
  uStack_4 = 0xffffffff;
  do {
    FUN_004a8df0(*(int *)(in_ECX + 0x18) + iVar5);
    iVar5 = iVar5 + 0x3c;
  } while (iVar5 < 60000);
  ExceptionList = pvStack_c;
  return 1;
}

