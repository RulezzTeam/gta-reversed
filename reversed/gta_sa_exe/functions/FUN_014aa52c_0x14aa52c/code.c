/*
 * Decompiled function
 * Entry address: 0x14aa52c
 * Signature: undefined FUN_014aa52c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014aa4ac @ 0x14aa4ac | (global)
 * CALLEE: FUN_014aa69c @ 0x14aa69c | (global)
 * CALLEE: FUN_014aa80c @ 0x14aa80c | (global)
 * CALLEE: FUN_014aa48c @ 0x14aa48c | (global)
 * CALLEE: FUN_014aa6dc @ 0x14aa6dc | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_014aa52c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  uVar1 = FUN_014aa4ac();
  uVar2 = FUN_014aa69c();
  if (uVar1 < uVar2) {
    uVar3 = FUN_014aa80c(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_014aa48c(auStack_8);
    FUN_014aa6dc(auStack_c,*puVar4,param_1);
  }
  return;
}

