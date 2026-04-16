/*
 * Decompiled function
 * Entry address: 0x7a8f74
 * Signature: undefined FUN_007a8f74(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_007a8f74(int param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  if ((*(uint *)(param_1 + 0x50) & 0xffff) == 0xffff) {
    *param_3 = 0;
    uVar1 = (uint)*(ushort *)(param_1 + 0x52);
  }
  else {
    *param_3 = 1;
    uVar1 = *(uint *)(param_1 + 8);
  }
  *param_2 = uVar1;
  return 0;
}

