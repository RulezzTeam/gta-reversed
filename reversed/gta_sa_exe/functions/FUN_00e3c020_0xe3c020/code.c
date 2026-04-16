/*
 * Decompiled function
 * Entry address: 0xe3c020
 * Signature: undefined FUN_00e3c020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3caa0 @ 0xe3caa0 | (global)
 * CALLEE: FUN_00e3ca60 @ 0xe3ca60 | (global)
 * CALLEE: FUN_00e3cb60 @ 0xe3cb60 | (global)
 * CALLEE: FUN_01021950 @ 0x1021950 | (global)
 * CALLEE: FUN_00e3cae0 @ 0xe3cae0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00e3c020(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  uVar1 = FUN_00e3caa0();
  uVar2 = FUN_00e3ca60();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00e3cb60(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_01021950(auStack_8);
    FUN_00e3cae0(auStack_c,*puVar4,param_1);
  }
  return;
}

