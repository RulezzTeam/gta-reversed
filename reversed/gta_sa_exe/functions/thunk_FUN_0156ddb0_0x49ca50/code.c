/*
 * Decompiled function
 * Entry address: 0x49ca50
 * Signature: undefined thunk_FUN_0156ddb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: thunk_FUN_0156fa80 @ 0x49c8f0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_0156ddb0(void)

{
  void *pvVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00838e5b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = operator_new(0x14);
  uStack_4 = 0;
  if (pvVar1 == (void *)0x0) {
    DAT_00a9a888 = 0;
  }
  else {
    DAT_00a9a888 = thunk_FUN_0156fa80(0x100,"Stunt Jumps");
  }
  DAT_00a9a890 = 1;
  ExceptionList = pvStack_c;
  return;
}

