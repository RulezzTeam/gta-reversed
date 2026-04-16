/*
 * Decompiled function
 * Entry address: 0x1140800
 * Signature: undefined FUN_01140800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_01140800(int param_1,int param_2)

{
  int iVar1;
  uint uStack_c;
  int iStack_8;
  
  uStack_c = 0;
  if ((param_1 == 0) || (param_2 < 1)) {
    uStack_c = 0;
  }
  else {
    for (iStack_8 = 0; iStack_8 < param_2; iStack_8 = iStack_8 + 1) {
      iVar1 = *(int *)(param_1 + iStack_8 * 4);
      if (((*(uint *)(iVar1 + 0x24) & 0x20) != 0) && (uStack_c < *(uint *)(iVar1 + 0xc))) {
        uStack_c = *(uint *)(iVar1 + 0xc);
      }
    }
  }
  return uStack_c;
}

