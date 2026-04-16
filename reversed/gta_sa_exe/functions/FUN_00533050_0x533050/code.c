/*
 * Decompiled function
 * Entry address: 0x533050
 * Signature: undefined FUN_00533050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 */

undefined4 FUN_00533050(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  (**(code **)(*in_ECX + 0x24))(&fStack_18);
  FUN_008219f0((double)(fStack_1c * 0.02 + 60.0));
  FUN_008219f0((double)(fStack_10 * 0.02 + 60.0));
  FUN_008219f0((double)(fStack_14 * 0.02 + 60.0));
  FUN_008219f0((double)(fStack_18 * 0.02 + 60.0));
  FUN_008219f0((double)((fStack_14 + fStack_1c) * 0.5 * 0.02 + 60.0));
  iVar1 = FUN_00821b40();
  FUN_008219f0((double)((fStack_18 + fStack_10) * 0.5 * 0.02 + 60.0));
  iVar2 = FUN_00821b40();
  if ((param_1 == iVar1) && (param_2 == iVar2)) {
    return 1;
  }
  return 0;
}

