/*
 * Decompiled function
 * Entry address: 0x12a7b60
 * Signature: undefined FUN_012a7b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a7670 @ 0x12a7670 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_012a9000 @ 0x12a9000 | (global)
 * CALLEE: FUN_012a83d0 @ 0x12a83d0 | (global)
 * CALLEE: FUN_012a8fd0 @ 0x12a8fd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_012a7b60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  iVar1 = FUN_012a7670();
  if (iVar1 == 0) {
    uStack_18 = 0;
  }
  else {
    uVar2 = FUN_011696c0(auStack_c);
    uStack_18 = FUN_012a9000(uVar2);
  }
  uStack_8 = uStack_18;
  FUN_012a83d0(param_2,1,param_3);
  uVar2 = param_1;
  uVar3 = uStack_8;
  FUN_011696c0(auStack_10);
  FUN_012a8fd0(uVar2,uVar3);
  return param_1;
}

