/*
 * Decompiled function
 * Entry address: 0x616860
 * Signature: undefined FUN_00616860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00568b80 @ 0x568b80 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: float | float
 */

bool FUN_00616860(undefined4 param_1,float param_2,int param_3,undefined4 param_4,char param_5,
                 char param_6,short param_7)

{
  if (param_2 == -1.0) {
    param_2 = 0.75;
  }
  if (param_3 == -1) {
    param_3 = 2;
  }
  FUN_00568b80(param_1,param_2,1,&param_7,param_3,param_4,0,param_5 != '\0',param_6 != '\0',
               (char)param_7 != '\0',0);
  return param_7 == 0;
}

