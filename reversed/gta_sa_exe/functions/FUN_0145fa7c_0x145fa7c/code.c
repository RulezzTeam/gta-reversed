/*
 * Decompiled function
 * Entry address: 0x145fa7c
 * Signature: undefined FUN_0145fa7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145fbac @ 0x145fbac | (global)
 * CALLEE: FUN_014721bc @ 0x14721bc | (global)
 * CALLEE: FUN_01467b3c @ 0x1467b3c | (global)
 * CALLEE: FUN_0145fc5c @ 0x145fc5c | (global)
 * CALLEE: FUN_0147210c @ 0x147210c | (global)
 * CALLEE: const_iterator::operator!= @ 0x145fc8c | const_iterator
 * CALLEE: FUN_0145fc3c @ 0x145fc3c | (global)
 * CALLEE: FUN_0145a92c @ 0x145a92c | (global)
 * CALLEE: FUN_0145fbcc @ 0x145fbcc | (global)
 * CALLEE: FUN_01467abc @ 0x1467abc | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: char | char
 */

void FUN_0145fa7c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  FUN_0145fbac();
  FUN_014721bc();
  puVar2 = (undefined4 *)FUN_01467b3c(auStack_c);
  uStack_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_0147210c(auStack_14);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') break;
    iVar4 = FUN_0145fc3c();
    if ((*(uint *)(iVar4 + 4) & param_3) == param_3) {
      uVar3 = FUN_0145a92c();
      FUN_0145fbcc(uVar3);
    }
    FUN_0145fc5c(auStack_10,0);
  }
  FUN_01467abc();
  return;
}

