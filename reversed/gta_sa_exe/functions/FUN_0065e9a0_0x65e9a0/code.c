/*
 * Decompiled function
 * Entry address: 0x65e9a0
 * Signature: undefined FUN_0065e9a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: int | int
 */

void FUN_0065e9a0(int param_1,int param_2)

{
  int iVar1;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (6 < *(int *)(param_1 + 0x598))) &&
     ((*(int *)(param_1 + 0x598) < 0x11 &&
      (((6 < *(int *)(param_2 + 0x598) && (*(int *)(param_2 + 0x598) < 0x11)) ||
       (iVar1 = FUN_0056e210(0), param_2 == iVar1)))))) {
    iVar1 = *(int *)(param_2 + 0x598);
    if (iVar1 == 7) {
      FUN_005effe0(0x11,0,0x3f800000,0,0,0);
      return;
    }
    if (iVar1 == 9) {
      FUN_005effe0(0x12,0,0x3f800000,0,0,0);
      return;
    }
    if (iVar1 == 0xe) {
      FUN_005effe0(0x13,0,0x3f800000,0,0,0);
    }
  }
  return;
}

