/*
 * Decompiled function
 * Entry address: 0x108aee0
 * Signature: undefined FUN_0108aee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108bf80 @ 0x108bf80 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 */

void FUN_0108aee0(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  
  puStack_10 = param_2;
  uStack_18 = *param_1;
  uStack_14 = param_1[1];
  puStack_8 = param_1 + 2;
  uStack_c = uStack_14;
  FUN_0108bf80(&uStack_18,param_3,param_4);
  *puStack_10 = (char)uStack_18;
  puStack_10[1] = (char)((uint)uStack_18 >> 8);
  puStack_10[2] = (char)((uint)uStack_18 >> 0x10);
  puStack_10[3] = (char)((uint)uStack_18 >> 0x18);
  puStack_10[4] = (char)uStack_14;
  puStack_10[5] = (char)((uint)uStack_14 >> 8);
  puStack_10[6] = (char)((uint)uStack_14 >> 0x10);
  puStack_10[7] = (char)((uint)uStack_14 >> 0x18);
  return;
}

