/*
 * Decompiled function
 * Entry address: 0x145fbcc
 * Signature: undefined FUN_0145fbcc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01467abc @ 0x1467abc | (global)
 * CALLEE: FUN_014721dc @ 0x14721dc | (global)
 * CALLEE: FUN_0145fe5c @ 0x145fe5c | (global)
 * CALLEE: FUN_0147210c @ 0x147210c | (global)
 * CALLEE: FUN_0145fcec @ 0x145fcec | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0145fbcc(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  uVar1 = FUN_01467abc();
  uVar2 = FUN_014721dc();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0145fe5c(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0147210c(auStack_8);
    FUN_0145fcec(auStack_c,*puVar4,param_1);
  }
  return;
}

