/*
 * Decompiled function
 * Entry address: 0x1457f5c
 * Signature: undefined FUN_01457f5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01457d9c @ 0x1457d9c | (global)
 * CALLEE: FUN_014721bc @ 0x14721bc | (global)
 * CALLEE: FUN_0146382c @ 0x146382c | (global)
 * CALLEE: FUN_0147210c @ 0x147210c | (global)
 * CALLEE: FUN_01467b3c @ 0x1467b3c | (global)
 * CALLEE: FUN_0145b93c @ 0x145b93c | (global)
 * CALLEE: const_iterator::operator== @ 0x145ff2c | const_iterator
 * CALLEE: FUN_0145fc3c @ 0x145fc3c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

int FUN_01457f5c(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_41c [4];
  undefined1 auStack_418 [4];
  undefined1 auStack_414 [4];
  undefined1 auStack_410 [4];
  undefined4 uStack_40c;
  undefined4 uStack_408;
  
  FUN_01457d9c(0x41d422,0x41d421);
  FUN_01457d9c(0x41d424,0x41d423);
  FUN_014721bc();
  uStack_40c = FUN_0146382c(param_1);
  puVar3 = &uStack_40c;
  puVar2 = (undefined4 *)FUN_0147210c(auStack_410);
  uVar4 = *puVar2;
  puVar2 = (undefined4 *)FUN_01467b3c(auStack_414);
  puVar3 = (undefined4 *)FUN_0145b93c(auStack_418,*puVar2,uVar4,puVar3);
  uStack_408 = *puVar3;
  uVar4 = FUN_0147210c(auStack_41c);
  cVar1 = const_iterator__operator__(uVar4);
  if (cVar1 == '\0') {
    iVar5 = FUN_0145fc3c();
    iVar5 = iVar5 + 0xff;
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}

