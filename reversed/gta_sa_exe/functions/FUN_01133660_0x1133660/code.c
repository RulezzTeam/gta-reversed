/*
 * Decompiled function
 * Entry address: 0x1133660
 * Signature: undefined FUN_01133660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

int FUN_01133660(int param_1,ushort param_2,int param_3,uint param_4,int param_5,int param_6,
                int *param_7)

{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  if ((int)((param_2 - 1) - param_5) < 0) {
    param_3 = -1;
  }
  else if (*(uint *)(param_1 + ((param_2 - 1) - param_5) * 4) < param_4) {
    param_3 = -1;
  }
  else {
    for (; *(uint *)(param_1 + uStack_10 * 4) <= param_4; uStack_10 = uStack_10 + 1) {
    }
    if (uStack_10 + -1 + param_5 < (int)(uint)param_2) {
      iVar1 = *(int *)(param_1 + -4 + (uStack_10 + param_5) * 4);
      *param_7 = ((*(int *)(param_1 + uStack_10 * 4) + param_3 * 9) - param_6) / param_3;
      param_3 = (int)(iVar1 - param_4) / param_3;
    }
    else {
      param_3 = -1;
    }
  }
  return param_3;
}

