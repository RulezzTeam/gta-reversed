/*
 * Decompiled function
 * Entry address: 0x5616e0
 * Signature: undefined FUN_005616e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005603d0 @ 0x5603d0 | (global)
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

float10 FUN_005616e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  bool bVar2;
  undefined1 auStack_ac [80];
  float fStack_5c;
  
  uVar1 = DAT_00b79e3c;
  bVar2 = DAT_00b7c484 != 0;
  DAT_00b7c484 = 0;
  DAT_00b79e3c = 0;
  FUN_005603d0(param_1,param_2,param_3,auStack_ac);
  DAT_00b7c484 = (uint)bVar2;
  DAT_00b79e3c = uVar1;
  return (float10)fStack_5c;
}

