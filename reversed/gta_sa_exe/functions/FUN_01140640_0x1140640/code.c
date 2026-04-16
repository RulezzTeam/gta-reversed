/*
 * Decompiled function
 * Entry address: 0x1140640
 * Signature: undefined FUN_01140640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_01140640(int param_1,int param_2,int param_3,uint param_4,int *param_5)

{
  int iVar1;
  uint uStack_c;
  int iStack_8;
  
  if ((param_2 != 0) && (0 < param_3)) {
    for (iStack_8 = 0; iStack_8 < param_3; iStack_8 = iStack_8 + 1) {
      iVar1 = *(int *)(param_2 + iStack_8 * 4);
      if ((*(uint *)(iVar1 + 0x14) <= param_4) &&
         (param_4 <= (uint)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x10)))) {
        if (param_1 == 1) {
          uStack_c = param_4;
        }
        else {
          uStack_c = (param_4 - *(int *)(iVar1 + 0x14)) + *(int *)(iVar1 + 0xc);
        }
        if (param_5 != (int *)0x0) {
          *param_5 = iStack_8;
          return uStack_c;
        }
        return uStack_c;
      }
    }
  }
  return 0;
}

