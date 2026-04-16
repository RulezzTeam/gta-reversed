/*
 * Decompiled function
 * Entry address: 0x14a25dc
 * Signature: undefined FUN_014a25dc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014a86ac @ 0x14a86ac | (global)
 * CALLEE: FUN_014a9bcc @ 0x14a9bcc | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4
FUN_014a25dc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  
  if (param_2 == 6) {
    uVar1 = 0;
  }
  else if (param_2 == 7) {
    uVar1 = FUN_014a86ac(param_1,7,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = FUN_014a9bcc(&DAT_0041c5d8,param_1,param_2,param_3,param_4,param_5,param_6,&LAB_00401e10
                        );
  }
  return uVar1;
}

