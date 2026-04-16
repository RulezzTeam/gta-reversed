/*
 * Decompiled function
 * Entry address: 0xe3cae0
 * Signature: undefined FUN_00e3cae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3caa0 @ 0xe3caa0 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_00e3d370 @ 0xe3d370 | (global)
 * CALLEE: FUN_00e3cf30 @ 0xe3cf30 | (global)
 * CALLEE: FUN_00e3d340 @ 0xe3d340 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00e3cae0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  iVar1 = FUN_00e3caa0();
  if (iVar1 == 0) {
    uStack_18 = 0;
  }
  else {
    uVar2 = FUN_011696c0(auStack_c);
    uStack_18 = FUN_00e3d370(uVar2);
  }
  uStack_8 = uStack_18;
  FUN_00e3cf30(param_2,1,param_3);
  uVar2 = param_1;
  uVar3 = uStack_8;
  FUN_011696c0(auStack_10);
  FUN_00e3d340(uVar2,uVar3);
  return param_1;
}

