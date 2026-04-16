/*
 * Decompiled function
 * Entry address: 0xcc0ad0
 * Signature: undefined FUN_00cc0ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc1ec0 @ 0xcc1ec0 | (global)
 * CALLEE: FUN_00cc0aa0 @ 0xcc0aa0 | (global)
 * CALLEE: FUN_00cc2310 @ 0xcc2310 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00cc0ad0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  
  uVar1 = FUN_00cc1ec0(auStack_8,param_2);
  uVar2 = FUN_00cc0aa0(auStack_c,param_2);
  FUN_00cc2310(uVar2,uVar1);
  return param_1;
}

