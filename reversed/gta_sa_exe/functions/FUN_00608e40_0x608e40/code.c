/*
 * Decompiled function
 * Entry address: 0x608e40
 * Signature: undefined FUN_00608e40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_00608b30 @ 0x608b30 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00608e40(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083eb1b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = operator_new(0x284);
  uStack_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = puVar1 + 1;
    *puVar1 = 0x20;
    _eh_vector_constructor_iterator_
              (puVar2,0x14,0x20,(_func_void_void_ptr *)&LAB_00608ae0,
               (_func_void_void_ptr *)&DAT_00608780);
  }
  uStack_4 = 0xffffffff;
  iVar3 = 0;
  DAT_00c0bbe8 = puVar2;
  do {
    puVar2 = (undefined4 *)((int)DAT_00c0bbe8 + iVar3);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    iVar3 = iVar3 + 0x14;
    puVar2[3] = 0;
    puVar2[4] = 0;
  } while (iVar3 < 0x280);
  FUN_00608b30(puVar1);
  ExceptionList = pvStack_c;
  return;
}

