/*
 * Decompiled function
 * Entry address: 0x1022080
 * Signature: undefined FUN_01022080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_01022080(undefined4 param_1,int param_2,uint param_3,int param_4,uint *param_5)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  
  if (*param_5 < param_3) {
    uVar1 = 3;
  }
  else {
    for (uStack_c = 0; uStack_c < param_3; uStack_c = uStack_c + 1) {
      *(byte *)(param_4 + uStack_c) = *(byte *)(param_2 + uStack_c) ^ 0x41;
    }
    uVar1 = 0;
  }
  return uVar1;
}

