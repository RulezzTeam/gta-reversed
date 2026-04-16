/*
 * Decompiled function
 * Entry address: 0x71a700
 * Signature: undefined FUN_0071a700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0071a620 @ 0x71a620 | (global)
 * CALLEE: FUN_00573ee0 @ 0x573ee0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_0071a220 @ 0x71a220 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

void FUN_0071a700(undefined4 param_1,undefined4 param_2,char *param_3)

{
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((*param_3 != '*') && (*param_3 != '\0')) {
    if (DAT_00c71a7b != '\0') {
      DAT_00c71ab4 = DAT_00c71a60;
      DAT_00c71ab5 = DAT_00c71a61;
      DAT_00c71ab6 = DAT_00c71a62;
      fStack_10 = 1e+06;
      fStack_4 = 1e+06;
      fStack_8 = -1e+06;
      fStack_c = -1e+06;
      FUN_0071a620(&fStack_10,param_1,param_2,param_3);
      if (DAT_00c71a7c == '\0') {
        thunk_FUN_00409737(&fStack_10,&DAT_00c71a84);
      }
      else {
        fStack_c = fStack_c - 1.0;
        fStack_4 = fStack_4 + 1.0;
        fStack_10 = fStack_10 - 1.0;
        fStack_8 = fStack_8 + 1.0;
        FUN_00573ee0(&fStack_10,0,0,DAT_00c71a84,0,1);
      }
      DAT_00c71a7b = '\0';
    }
    FUN_0071a220(1,param_1,param_2,param_3);
  }
  return;
}

