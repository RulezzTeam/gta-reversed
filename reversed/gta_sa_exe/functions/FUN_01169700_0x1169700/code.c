/*
 * Decompiled function
 * Entry address: 0x1169700
 * Signature: undefined FUN_01169700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108a710 @ 0x108a710 | (global)
 * CALLEE: FUN_01169770 @ 0x1169770 | (global)
 * CALLEE: FUN_012a4190 @ 0x12a4190 | (global)
 * CALLEE: FUN_01021950 @ 0x1021950 | (global)
 * CALLEE: FUN_011697b0 @ 0x11697b0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_01169700(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  uVar1 = FUN_0108a710();
  uVar2 = FUN_01169770();
  if (uVar1 < uVar2) {
    uVar3 = FUN_012a4190(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_01021950(auStack_8);
    FUN_011697b0(auStack_c,*puVar4,param_1);
  }
  return;
}

