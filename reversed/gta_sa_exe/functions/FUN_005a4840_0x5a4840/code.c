/*
 * Decompiled function
 * Entry address: 0x5a4840
 * Signature: undefined FUN_005a4840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_005a4840(int param_1,int param_2,float param_3,uint param_4)

{
  int iVar1;
  
  if (param_3 != 0.0) {
    iVar1 = 0;
    while (*(float *)(param_1 + iVar1 * 4) != 0.0) {
      if (*(byte *)(iVar1 + param_2) == param_4) goto LAB_005a4897;
      iVar1 = iVar1 + 1;
      if (7 < iVar1) {
        *(float *)(param_1 + iVar1 * 4) = param_3 + *(float *)(param_1 + iVar1 * 4);
        return;
      }
    }
    *(char *)(iVar1 + param_2) = (char)param_4;
    *(undefined4 *)(param_1 + 4 + iVar1 * 4) = 0;
LAB_005a4897:
    *(float *)(param_1 + iVar1 * 4) = param_3 + *(float *)(param_1 + iVar1 * 4);
  }
  return;
}

