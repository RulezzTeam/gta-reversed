/*
 * Decompiled function
 * Entry address: 0x5a8050
 * Signature: undefined FUN_005a8050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a7ea0 @ 0x5a7ea0 | (global)
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

void FUN_005a8050(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int extraout_ECX;
  undefined8 uVar1;
  
  uVar1 = FUN_005a7ea0(param_3);
  *(undefined4 *)(extraout_ECX + 0x28 + (int)((ulonglong)uVar1 >> 0x20) * 4) = param_1;
  if ((int)uVar1 != 10) {
    *(undefined4 *)(extraout_ECX + (int)uVar1 * 4) = param_2;
  }
  return;
}

