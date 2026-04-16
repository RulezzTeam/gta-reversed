/*
 * Decompiled function
 * Entry address: 0x562430
 * Signature: undefined FUN_00562430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00562000 @ 0x562000 | (global)
 * CALLEE: FUN_00562120 @ 0x562120 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_00562430(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = FUN_00562000(param_1,param_3,param_2,1,param_4);
  if (cVar1 == '\0') {
    FUN_00562120(param_1,param_2,param_4);
  }
  return;
}

