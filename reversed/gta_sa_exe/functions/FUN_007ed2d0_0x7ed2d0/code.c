/*
 * Decompiled function
 * Entry address: 0x7ed2d0
 * Signature: undefined FUN_007ed2d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed0f0 @ 0x7ed0f0 | (global)
 * CALLEE: FUN_007ecd00 @ 0x7ecd00 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_007ed2d0(undefined4 param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar1 = param_1;
  iVar3 = FUN_007ed0f0(param_1,&iStack_c,&param_1,&uStack_8,0);
  iVar2 = param_2;
  if (iVar3 != 0) {
    while (iStack_c != iVar2) {
      iVar3 = FUN_007ecd00(uVar1,param_1);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = FUN_007ed0f0(uVar1,&iStack_c,&param_1,&uStack_8,0);
      if (iVar3 == 0) {
        return 0;
      }
    }
    if (0x33fff < uStack_8) {
      if (0x36003 < uStack_8) {
        uStack_8 = 1;
        uStack_4 = FUN_008088d0(0x80000004);
        FUN_00808820(&uStack_8);
        return 0;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = param_1;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = uStack_8;
      }
      return 1;
    }
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x80000004);
    FUN_00808820(&uStack_8);
  }
  return 0;
}

