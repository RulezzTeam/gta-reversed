/*
 * Decompiled function
 * Entry address: 0x737c00
 * Signature: undefined FUN_00737c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00736a50 @ 0x736a50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00737c00(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  
  if ((param_2 == 0x10) || (param_2 == 0x27)) {
    uVar1 = 0;
  }
  else if (param_2 == 0x12) {
    uVar1 = 1;
  }
  else {
    if ((param_2 != 0x13) && (param_2 != 0x14)) {
      return;
    }
    uVar1 = 2;
  }
  FUN_00736a50(0,param_1,uVar1,param_3,param_4,param_5,0,1,0xbf800000,0);
  return;
}

