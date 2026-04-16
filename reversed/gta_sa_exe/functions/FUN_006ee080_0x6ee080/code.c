/*
 * Decompiled function
 * Entry address: 0x6ee080
 * Signature: undefined FUN_006ee080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006ecf00 @ 0x6ecf00 | (global)
 * CALLEE: FUN_006e8ed0 @ 0x6e8ed0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_006ee080(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17,undefined4 param_18)

{
  if ((DAT_008d37f4 != '\0') && (0xa8 < param_7 - param_1)) {
    FUN_006ecf00((param_1 + param_7) / 2,param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                 param_8,param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16,
                 param_17,param_18);
    return;
  }
  FUN_006e8ed0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,0);
  FUN_006e8ed0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,1);
  return;
}

