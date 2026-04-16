/*
 * Decompiled function
 * Entry address: 0x710b50
 * Signature: undefined FUN_00710b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00710b50(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  FUN_0059c910();
  DAT_008d524c = uVar3;
  DAT_008d5244 = uVar1;
  DAT_008d5248 = uVar2;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

