/*
 * Decompiled function
 * Entry address: 0x14589ac
 * Signature: undefined FUN_014589ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145c74c @ 0x145c74c | (global)
 * CALLEE: FUN_014721bc @ 0x14721bc | (global)
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: FUN_0145849c @ 0x145849c | (global)
 * CALLEE: FUN_01467b3c @ 0x1467b3c | (global)
 * CALLEE: FUN_0145a62c @ 0x145a62c | (global)
 * CALLEE: FUN_0147210c @ 0x147210c | (global)
 * CALLEE: const_iterator::operator!= @ 0x145fc8c | const_iterator
 * CALLEE: FUN_0145fc3c @ 0x145fc3c | (global)
 * CALLEE: FUN_01458a8c @ 0x1458a8c | (global)
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: char | char
 */

undefined4 FUN_014589ac(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_ECX;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_0041c738;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_0145c74c();
  uStack_8 = 0;
  FUN_014721bc();
  uVar2 = FUN_0145c14c(0x41d5dc);
  FUN_0145849c(in_ECX,param_1,uVar2);
  puVar3 = (undefined4 *)FUN_01467b3c(auStack_28);
  uStack_24 = *puVar3;
  while( true ) {
    uVar2 = FUN_0147210c(auStack_30);
    cVar1 = const_iterator__operator__(uVar2);
    if (cVar1 == '\0') break;
    uVar2 = FUN_0145fc3c();
    FUN_0145849c(in_ECX,param_1,0x41d5f8,uVar2);
    FUN_0145a62c(auStack_2c,0);
  }
  uStack_8 = 0xffffffff;
  FUN_01458a8c();
  ExceptionList = pvStack_10;
  return 1;
}

