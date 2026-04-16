/*
 * Decompiled function
 * Entry address: 0x114c210
 * Signature: undefined FUN_0114c210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0114c2c0 @ 0x114c2c0 | (global)
 * CALLEE: FUN_0114c280 @ 0x114c280 | (global)
 * CALLEE: FUN_0114c380 @ 0x114c380 | (global)
 * CALLEE: FUN_00d50ba0 @ 0xd50ba0 | (global)
 * CALLEE: FUN_0114c300 @ 0x114c300 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_0114c210(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 *puVar5;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  uVar1 = FUN_0114c2c0();
  uVar2 = FUN_0114c280();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0114c380(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    puVar5 = auStack_8;
    puVar4 = (undefined4 *)FUN_00d50ba0(puVar5,param_1);
    FUN_0114c300(auStack_c,*puVar4,puVar5);
  }
  return;
}

