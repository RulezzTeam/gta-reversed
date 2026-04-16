/*
 * Decompiled function
 * Entry address: 0x4650f0
 * Signature: undefined thunk_FUN_01567930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_006040c0 @ 0x6040c0 | (global)
 * CALLEE: FUN_00600530 @ 0x600530 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01567930(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837cd9;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = 0;
  _eh_vector_constructor_iterator_
            (in_ECX + 1,0x99c,0x14,thunk_FUN_01564280,(_func_void_void_ptr *)&DAT_004634c0);
  uStack_4 = 0;
  iVar1 = 0x29;
  do {
    FUN_006040c0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x29;
  do {
    FUN_00600530();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x29;
  do {
    FUN_006040c0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x29;
  do {
    FUN_00600530();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x29;
  do {
    FUN_006040c0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x29;
  do {
    FUN_00600530();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x29;
  do {
    FUN_006040c0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x29;
  do {
    FUN_00600530();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x29;
  do {
    FUN_006040c0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x29;
  do {
    FUN_00600530();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  _DAT_00c0afe0 = 0;
  _DAT_00c0afe4 = 0;
  _DAT_00c0afe8 = 0;
  _DAT_00c0afec = 0;
  _DAT_00c0aff0 = 0;
  _DAT_00c0b01c = 0;
  puVar2 = &DAT_00c0aff4;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0x10001;
    puVar2 = puVar2 + 1;
  }
  _DAT_00c0b020 = 0;
  _DAT_00c0b024 = 0;
  _DAT_00c0b028 = 0;
  _DAT_00c0b02c = 0;
  ExceptionList = pvStack_c;
  return;
}

