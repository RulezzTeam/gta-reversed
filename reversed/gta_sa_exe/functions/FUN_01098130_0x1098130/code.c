/*
 * Decompiled function
 * Entry address: 0x1098130
 * Signature: undefined FUN_01098130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_01098130(int param_1,uint param_2)

{
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  for (uStack_10 = 0; uStack_10 < param_2 >> 2; uStack_10 = uStack_10 + 1) {
    uStack_8 = *(int *)(param_1 + uStack_10 * 4) + uStack_8;
  }
  return uStack_8;
}

