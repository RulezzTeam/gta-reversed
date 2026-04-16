/*
 * Decompiled function
 * Entry address: 0x12a7770
 * Signature: undefined FUN_012a7770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01137cd0 @ 0x1137cd0 | (global)
 * CALLEE: FUN_01140fa0 @ 0x1140fa0 | (global)
 * CALLEE: FUN_012a7e20 @ 0x12a7e20 | (global)
 * CALLEE: FUN_01021950 @ 0x1021950 | (global)
 * CALLEE: FUN_012a7d20 @ 0x12a7d20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_012a7770(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  uVar1 = FUN_01137cd0();
  uVar2 = FUN_01140fa0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_012a7e20(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_01021950(auStack_8);
    FUN_012a7d20(auStack_c,*puVar4,param_1);
  }
  return;
}

