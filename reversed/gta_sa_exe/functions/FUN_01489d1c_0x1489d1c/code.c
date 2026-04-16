/*
 * Decompiled function
 * Entry address: 0x1489d1c
 * Signature: undefined FUN_01489d1c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: InlineIsEqualUnknown @ 0x1489d7c | ATL
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: _GUID * | _GUID
 * TYPE: int | int
 */

undefined4 FUN_01489d1c(int param_1,int param_2,_GUID *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uStack_8;
  
  uStack_8 = 0x80004003;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
    if ((param_2 != 0) && (iVar1 = ATL::InlineIsEqualUnknown(param_3), iVar1 == 0)) {
      return 0x80040110;
    }
    uStack_8 = (**(code **)(param_1 + 0x20))(param_2,param_3,param_4);
  }
  return uStack_8;
}

