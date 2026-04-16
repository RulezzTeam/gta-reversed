/*
 * Decompiled function
 * Entry address: 0x5324a0
 * Signature: undefined FUN_005324a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00532450 @ 0x532450 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint * | uint
 */

undefined4 FUN_005324a0(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00532450(param_1);
  if (puVar2 != (undefined4 *)0x0) {
    *param_3 = (uint)*(ushort *)(puVar2 + 1);
    uVar1 = *puVar2;
    *param_2 = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}

