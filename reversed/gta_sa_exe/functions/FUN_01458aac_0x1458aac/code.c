/*
 * Decompiled function
 * Entry address: 0x1458aac
 * Signature: undefined FUN_01458aac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014721bc @ 0x14721bc | (global)
 * CALLEE: FUN_01467b3c @ 0x1467b3c | (global)
 * CALLEE: FUN_0145a5fc @ 0x145a5fc | (global)
 * CALLEE: FUN_0147210c @ 0x147210c | (global)
 * CALLEE: const_iterator::operator!= @ 0x145fc8c | const_iterator
 * CALLEE: FUN_0145fc3c @ 0x145fc3c | (global)
 * CALLEE: ? @ (const, 0x8bf28b14, 4) | (global)
 * CALLEE: ? @ (const, 0x8b047889, 4) | (global)
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: FUN_0145849c @ 0x145849c | (global)
 * CALLEE: ? @ (const, 0x24548b36, 4) | (global)
 * CALLEE: FUN_01468755 @ 0x1468755 | (global)
 * CALLEE: ? @ (const, 0xe280d08a, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_01458aac(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_ECX;
  undefined1 auStack_424 [4];
  undefined1 auStack_420 [4];
  undefined1 auStack_41c [4];
  int iStack_418;
  int iStack_414;
  undefined4 uStack_410;
  undefined1 auStack_40c [1024];
  undefined4 uStack_c;
  int iStack_8;
  
  FUN_014721bc();
  puVar2 = (undefined4 *)FUN_01467b3c(auStack_41c);
  uStack_c = *puVar2;
  do {
    uVar3 = FUN_0147210c(auStack_424);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') {
      return 1;
    }
    uVar3 = FUN_0145fc3c(0x80000000,1,0,3,0,0);
    iStack_414 = (*(code *)0x8bf28b14)(uVar3);
    uStack_410 = (*(code *)0x8b047889)(iStack_414,0);
    iVar4 = FUN_0145fc3c();
    uVar3 = FUN_0145c14c(0x41d600,uStack_410,iVar4 + 0xff);
    FUN_0145849c(in_ECX,param_1,uVar3);
    if (iStack_414 != -1) {
      iStack_418 = 0;
      do {
        iVar4 = (*(code *)0x24548b36)(iStack_414,auStack_40c,0x400,&iStack_8,0);
        if (iVar4 == 0) break;
        FUN_01468755(auStack_40c,1,iStack_8,param_1);
        iStack_418 = iStack_418 + iStack_8;
      } while (iStack_8 == 0x400);
      (*(code *)0xe280d08a)(iStack_414);
    }
    uVar3 = FUN_0145c14c(0x41d618);
    FUN_0145849c(in_ECX,param_1,uVar3);
    FUN_0145a5fc(auStack_420,0);
  } while( true );
}

