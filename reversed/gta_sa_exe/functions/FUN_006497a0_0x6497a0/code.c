/*
 * Decompiled function
 * Entry address: 0x6497a0
 * Signature: undefined FUN_006497a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f4f00 @ 0x4f4f00 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

bool FUN_006497a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  
  sVar1 = FUN_004f4f00();
  if (sVar1 == 0) {
    sVar1 = FUN_005effe0(0x76,param_3,0x3f800000,0,0,0);
    return sVar1 != -1;
  }
  sVar1 = FUN_005effe0(0x77,param_3,0x3f800000,0,0,0);
  return sVar1 != -1;
}

