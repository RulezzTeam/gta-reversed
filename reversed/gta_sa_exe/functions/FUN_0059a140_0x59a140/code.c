/*
 * Decompiled function
 * Entry address: 0x59a140
 * Signature: undefined FUN_0059a140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00591e40 @ 0x591e40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0059a140(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (1 < DAT_008d0948) {
    _rand();
    iVar1 = FUN_00821b40();
    if (0x3c < iVar1) {
      FUN_00591e40(8,(float)param_1,(float)param_2,param_3,0);
      DAT_008d0948 = 1;
      return;
    }
  }
  DAT_008d0948 = DAT_008d0948 + 1;
  return;
}

