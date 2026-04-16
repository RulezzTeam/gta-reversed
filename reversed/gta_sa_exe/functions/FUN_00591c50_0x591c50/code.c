/*
 * Decompiled function
 * Entry address: 0x591c50
 * Signature: undefined FUN_00591c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00591680 @ 0x591680 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

undefined4
FUN_00591c50(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  do {
    _rand();
    uVar2 = FUN_00821b40();
    _rand();
    uVar3 = FUN_00821b40();
    cVar1 = FUN_00591680(uVar2,uVar3,param_1,param_2,1);
    if (cVar1 != '\0') {
      *param_3 = uVar2;
      *param_4 = uVar3;
      return 1;
    }
    uStack_8 = uStack_8 + 1;
  } while (uStack_8 < 100);
  return 0;
}

