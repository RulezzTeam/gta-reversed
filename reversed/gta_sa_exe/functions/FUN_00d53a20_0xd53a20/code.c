/*
 * Decompiled function
 * Entry address: 0xd53a20
 * Signature: undefined FUN_00d53a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d55310 @ 0xd55310 | (global)
 * CALLEE: FUN_00d55360 @ 0xd55360 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x00d53ad5) overlaps instruction at (ram,0x00d53ad1)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00d53a20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint *puVar2;
  uint *puVar3;
  bool in_ZF;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  if (!in_ZF) {
    puStack_c = &param_2;
    puStack_10 = &param_1;
    uStack_14 = 0xd53a5d;
    uVar1 = FUN_00d55310();
    uStack_8 = CONCAT13(uVar1,(undefined3)uStack_8);
    puStack_c = (undefined4 *)CONCAT31((int3)((uint)extraout_EDX >> 8),uVar1);
    puStack_10 = (undefined4 *)param_3;
    uStack_14 = param_2;
    uStack_18 = param_1;
    puVar2 = &uStack_1c;
    uStack_1c = 0xd53ab5;
    FUN_00d55360();
    *puVar2 = 0x251;
    *puVar2 = *puVar2 ^ 0x241;
    return;
  }
  puStack_c = &param_2;
  puStack_10 = &param_1;
  uStack_14 = 0xd53b12;
  uVar1 = FUN_00d55310();
  uStack_8 = CONCAT13(uVar1,(undefined3)uStack_8);
  puStack_c = (undefined4 *)CONCAT31((int3)((uint)extraout_EDX_00 >> 8),uVar1);
  puStack_10 = (undefined4 *)param_3;
  uStack_14 = param_2;
  uStack_18 = param_1;
  puVar3 = &uStack_1c;
  uStack_1c = 0xd53b6a;
  FUN_00d55360();
  *puVar3 = 0xcb;
  *puVar3 = *puVar3 ^ 0xdb;
  return;
}

