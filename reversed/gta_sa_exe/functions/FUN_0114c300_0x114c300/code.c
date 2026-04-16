/*
 * Decompiled function
 * Entry address: 0x114c300
 * Signature: undefined FUN_0114c300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0114c2c0 @ 0x114c2c0 | (global)
 * CALLEE: FUN_00d50ad0 @ 0xd50ad0 | (global)
 * CALLEE: FUN_0114c860 @ 0x114c860 | (global)
 * CALLEE: FUN_0114c3c0 @ 0x114c3c0 | (global)
 * CALLEE: FUN_0114c830 @ 0x114c830 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0114c300(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uStack_18;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  iVar1 = FUN_0114c2c0();
  if (iVar1 == 0) {
    uStack_18 = 0;
  }
  else {
    uVar2 = FUN_00d50ad0(auStack_c);
    uStack_18 = FUN_0114c860(uVar2);
  }
  uStack_8 = uStack_18;
  FUN_0114c3c0(param_2,1,param_3);
  puVar3 = auStack_10;
  uVar2 = param_1;
  FUN_00d50ad0(puVar3,param_1,uStack_8);
  FUN_0114c830(puVar3,uVar2);
  return param_1;
}

