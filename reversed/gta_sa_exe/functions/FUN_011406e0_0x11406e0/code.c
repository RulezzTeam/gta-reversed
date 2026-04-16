/*
 * Decompiled function
 * Entry address: 0x11406e0
 * Signature: undefined FUN_011406e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_011406e0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iStack_10;
  int iStack_8;
  
  if (((param_1 != 0) && (0 < param_2)) && (param_3 != 0)) {
    for (iStack_8 = 0; iStack_8 < param_2; iStack_8 = iStack_8 + 1) {
      iVar1 = *(int *)(param_1 + iStack_8 * 4);
      if ((*(uint *)(iVar1 + 0x24) & 0x20) != 0) {
        iStack_10 = *(int *)(iVar1 + 8);
        if (((iStack_10 == 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 0x14) != 0)) {
          iStack_10 = *(int *)(iVar1 + 0x10);
        }
        if ((*(uint *)(iVar1 + 0xc) <= param_3) &&
           (param_3 < (uint)(*(int *)(iVar1 + 0xc) + iStack_10))) {
          return 1;
        }
      }
    }
  }
  return 0;
}

