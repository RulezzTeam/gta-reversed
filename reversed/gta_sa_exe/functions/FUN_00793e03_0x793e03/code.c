/*
 * Decompiled function
 * Entry address: 0x793e03
 * Signature: undefined FUN_00793e03(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007925f1 @ 0x7925f1 | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 */

undefined4 FUN_00793e03(int param_1,int param_2)

{
  uint *in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if ((uVar1 & 0x200) != 0) {
    FUN_007925f1(param_2,1);
  }
  if (((param_2 == 0) || (*(int *)(param_2 + 4) != 8)) || (*(int *)(param_2 + 0x10) != 2)) {
    if ((uVar1 & 0xc00) != 0) {
      FUN_007921dc();
      return 0x80004005;
    }
  }
  else {
    if ((uVar1 & 0xc00) == 0) {
      uVar1 = uVar1 | *(uint *)(in_ECX[1] + 0x24);
    }
    if ((uVar1 & 0xc00) == 0) {
      if ((*in_ECX & 0x10) == 0) {
        if ((*in_ECX & 0x20) != 0) {
          uVar1 = uVar1 | 0x800;
        }
      }
      else {
        uVar1 = uVar1 | 0x400;
      }
    }
    if ((uVar1 & 0x400) != 0) {
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffff7ff | 0x400;
    }
    if ((uVar1 & 0x800) != 0) {
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffbff | 0x800;
    }
  }
  return 0;
}

