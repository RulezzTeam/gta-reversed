/*
 * Decompiled function
 * Entry address: 0x146582c
 * Signature: undefined FUN_0146582c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0146582c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (param_5 == 0) {
      param_5 = param_1;
    }
    for (uStack_8 = 0; uStack_8 < param_2; uStack_8 = uStack_8 + 1) {
      *(byte *)(param_5 + uStack_8) =
           *(byte *)(param_1 + uStack_8) ^ *(byte *)(param_3 + uStack_8 % param_4);
    }
    uVar1 = 1;
  }
  return uVar1;
}

