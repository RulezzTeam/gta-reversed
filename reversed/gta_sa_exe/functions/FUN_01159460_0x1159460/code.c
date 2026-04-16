/*
 * Decompiled function
 * Entry address: 0x1159460
 * Signature: undefined FUN_01159460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_01159460(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (DAT_01422f24._3_1_ == 0) {
    return 0xffffffff;
  }
  iVar1 = 0;
  if (DAT_01422f24._3_1_ != 0) {
    do {
      *(undefined1 *)(iVar1 + param_2) =
           ((undefined1 *)(iVar1 + param_2))[(int)&DAT_01422f50 - param_2];
      if (iVar1 == 0x16) {
        return 0;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)DAT_01422f24._3_1_);
  }
  return 0;
}

