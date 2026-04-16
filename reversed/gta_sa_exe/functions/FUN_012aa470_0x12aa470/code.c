/*
 * Decompiled function
 * Entry address: 0x12aa470
 * Signature: undefined FUN_012aa470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012aa3d0 @ 0x12aa3d0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

int FUN_012aa470(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return 0;
    }
    cVar1 = FUN_012aa3d0(param_1,param_2,param_3);
    if (cVar1 != '\0') break;
    param_1 = param_1 + 1;
  }
  return param_1;
}

