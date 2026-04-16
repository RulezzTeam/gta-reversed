/*
 * Decompiled function
 * Entry address: 0x5f8510
 * Signature: undefined FUN_005f8510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_005f8510(undefined4 param_1,char param_2,undefined4 param_3,char param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  int in_ECX;
  
  if (param_2 != '\0') {
    FUN_005f7540(param_1,param_3,in_ECX + 0xc,0xffffffff,0);
  }
  if (param_4 != '\0') {
    FUN_005f7540(param_1,param_5,in_ECX + 0xac,param_6,0);
  }
  return;
}

