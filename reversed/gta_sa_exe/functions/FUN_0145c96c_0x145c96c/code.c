/*
 * Decompiled function
 * Entry address: 0x145c96c
 * Signature: undefined FUN_0145c96c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145ca1c @ 0x145ca1c | (global)
 * CALLEE: FUN_0145c9dc @ 0x145c9dc | (global)
 * CALLEE: FUN_0145cb5c @ 0x145cb5c | (global)
 * CALLEE: FUN_0147210c @ 0x147210c | (global)
 * CALLEE: FUN_0145ca5c @ 0x145ca5c | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0145c96c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  uVar1 = FUN_0145ca1c();
  uVar2 = FUN_0145c9dc();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0145cb5c(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0147210c(auStack_8);
    FUN_0145ca5c(auStack_c,*puVar4,param_1);
  }
  return;
}

