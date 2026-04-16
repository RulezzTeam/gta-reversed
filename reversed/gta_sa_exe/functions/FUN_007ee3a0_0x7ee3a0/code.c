/*
 * Decompiled function
 * Entry address: 0x7ee3a0
 * Signature: undefined FUN_007ee3a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_007ee200 @ 0x7ee200 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_007ee3a0(int param_1,int param_2)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((0 < param_2) && (param_2 < 3)) {
    *(int *)(param_1 + 0x14) = param_2;
    if (*(int *)(param_1 + 4) != 0) {
      FUN_007f0910(*(int *)(param_1 + 4));
    }
    FUN_007ee200(param_1);
    return param_1;
  }
  uStack_8 = 1;
  uStack_4 = FUN_008088d0(0x80000003,s_Invalid_projection_type_specifie_008e224c);
  FUN_00808820(&uStack_8);
  return 0;
}

