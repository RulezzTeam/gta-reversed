/*
 * Decompiled function
 * Entry address: 0x69c3f7
 * Signature: undefined FUN_0069c3f7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069bb80 @ 0x69bb80 | (global)
 * CALLEE: FUN_0069bca0 @ 0x69bca0 | (global)
 * CALLEE: FUN_0069bbf0 @ 0x69bbf0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0069c3f7(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  *(undefined4 *)(in_ECX + 0x10) = DAT_00b7cb84;
  *(undefined4 *)(in_ECX + 0x14) = 3000;
  *(undefined1 *)(in_ECX + 0x18) = 1;
  FUN_0069bb80(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
  FUN_0069bca0(param_3);
  FUN_0069bbf0();
  ExceptionList = pvStack_4;
  return;
}

