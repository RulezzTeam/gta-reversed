/*
 * Decompiled function
 * Entry address: 0x7ed0f0
 * Signature: undefined FUN_007ed0f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_007ed1e0 @ 0x7ed1e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4
FUN_007ed0f0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  iVar1 = FUN_007ec9d0(param_1,&uStack_20,0xc);
  if (iVar1 != 0xc) {
    uStack_28 = 1;
    uStack_24 = FUN_008088d0(0x8000001a);
    FUN_00808820(&uStack_28);
    return 0;
  }
  uStack_14 = uStack_20;
  uStack_10 = uStack_1c;
  if ((uStack_18 & 0xffff0000) == 0) {
    uStack_c = uStack_18 << 8;
    uStack_8 = 0;
  }
  else {
    uStack_c = (uStack_18 >> 0xe & 0x3ff00) + 0x30000 | uStack_18 >> 0x10 & 0x3f;
    uStack_8 = uStack_18 & 0xffff;
  }
  FUN_007ed1e0(&uStack_14);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uStack_14;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uStack_10;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uStack_8;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uStack_c;
  }
  return 1;
}

