/*
 * Decompiled function
 * Entry address: 0x80a4a0
 * Signature: undefined FUN_0080a4a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ed270 @ 0x7ed270 | (global)
 * CALLEE: FUN_007ecb30 @ 0x7ecb30 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 */

uint FUN_0080a4a0(undefined *param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_00884f6a;
  }
  puVar1 = param_1;
  if (param_1 == (undefined *)0x0) {
    puVar1 = &DAT_00884f6a;
  }
  iVar2 = (**(code **)(DAT_00c97b24 + 0x120))(puVar1);
  uVar3 = iVar2 + 4U & 0xfffffffc;
  iVar2 = FUN_007ed270(param_2,2,uVar3,0x36003,0xffff);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_007ecb30(param_2,param_1,uVar3);
  return -(uint)(iVar2 != 0) & (uint)param_1;
}

