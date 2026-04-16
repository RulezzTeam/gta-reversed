/*
 * Decompiled function
 * Entry address: 0x1140550
 * Signature: undefined FUN_01140550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011404e0 @ 0x11404e0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_01140550(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iStack_14;
  int iStack_8;
  
  if (((param_2 == 0) || (param_3 < 1)) || (param_4 == 0)) {
    param_4 = 0;
  }
  else {
    iVar1 = FUN_011404e0(param_2,param_3);
    if (iVar1 < 0) {
      param_4 = 0;
    }
    else if (*(uint *)(*(int *)(param_2 + iVar1 * 4) + 0xc) <= param_4) {
      for (iStack_8 = 0; iStack_8 < param_3; iStack_8 = iStack_8 + 1) {
        iVar1 = *(int *)(param_2 + iStack_8 * 4);
        iStack_14 = *(int *)(iVar1 + 8);
        if (((iStack_14 == 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 0x14) != 0)) {
          iStack_14 = *(int *)(iVar1 + 0x10);
        }
        if ((*(uint *)(iVar1 + 0xc) <= param_4) &&
           (param_4 < (uint)(*(int *)(iVar1 + 0xc) + iStack_14))) {
          if (param_1 == 1) {
            return param_4;
          }
          return (*(int *)(iVar1 + 0x14) + param_4) - *(int *)(iVar1 + 0xc);
        }
      }
      param_4 = 0;
    }
  }
  return param_4;
}

