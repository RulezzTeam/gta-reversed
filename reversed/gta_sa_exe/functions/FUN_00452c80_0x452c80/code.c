/*
 * Decompiled function
 * Entry address: 0x452c80
 * Signature: undefined FUN_00452c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00452820 @ 0x452820 | (global)
 * CALLEE: FUN_00401956 @ 0x401956 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00452c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_00452820(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,param_9);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x40);
  FUN_00401956();
  return;
}

