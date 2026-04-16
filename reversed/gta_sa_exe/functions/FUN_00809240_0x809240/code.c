/*
 * Decompiled function
 * Entry address: 0x809240
 * Signature: undefined FUN_00809240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_00809240(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = param_1[2];
  if (iVar1 <= param_1[1]) {
    iVar2 = (**(code **)(DAT_00c97b24 + 0x13c))
                      (*param_1,(((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) + iVar1) * param_1[3],
                       param_2);
    iVar1 = param_1[2];
    if (iVar2 == 0) {
      uStack_8 = 1;
      uStack_4 = FUN_008088d0(0x80000013,
                              (((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) + iVar1) * param_1[3]);
      FUN_00808820(&uStack_8);
      return 0;
    }
    *param_1 = iVar2;
    param_1[2] = ((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) + iVar1;
  }
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  return param_1[3] * iVar1 + *param_1;
}

