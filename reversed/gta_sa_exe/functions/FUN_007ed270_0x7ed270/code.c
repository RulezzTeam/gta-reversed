/*
 * Decompiled function
 * Entry address: 0x7ed270
 * Signature: undefined FUN_007ed270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ecb30 @ 0x7ecb30 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_007ed270(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5
                 )

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = (param_4 + 0x10000 & 0x3ff00) << 0xe | (param_4 & 0x3f) << 0x10 | param_5 & 0xffff;
  FUN_007ecb30(param_1,&uStack_c,0xc);
  return;
}

