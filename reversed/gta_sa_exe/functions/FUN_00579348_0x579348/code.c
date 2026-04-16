/*
 * Decompiled function
 * Entry address: 0x579348
 * Signature: undefined FUN_00579348(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00745210 @ 0x619450 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_00727260 @ 0x727260 | (global)
 * CALLEE: FUN_00727350 @ 0x727350 | (global)
 * CALLEE: FUN_00719800 @ 0x719800 | (global)
 * CALLEE: FUN_00734750 @ 0x734750 | (global)
 * CALLEE: FUN_00574010 @ 0x574010 | (global)
 * CALLEE: thunk_FUN_00719840 @ 0x71a210 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_00579348(undefined4 param_1,undefined4 param_2,float param_3,float param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  char unaff_BL;
  
  iVar1 = thunk_FUN_00745210();
  if (iVar1 != 0) {
    if (unaff_BL != '\0') {
      param_4 = (float)DAT_00c17044;
      param_3 = (float)DAT_00c17048;
      param_2 = 0;
      param_5 = 0;
      uVar2 = FUN_007170c0(0,0,0,0xff);
      thunk_FUN_00409737(&param_2,uVar2);
    }
    FUN_00727260();
    FUN_00727350();
    FUN_00719800();
    FUN_00734750();
    FUN_007170c0(0xff,0xff,0xff,0xff);
    if (unaff_BL != '\0') {
      param_4 = (float)DAT_00c17044;
      param_3 = (float)DAT_00c17048;
      param_2 = 0;
      param_5 = 0;
      uVar2 = FUN_007170c0(0,0,0,0xff);
      thunk_FUN_00409737(&param_2,uVar2);
    }
    FUN_00574010(param_7);
    thunk_FUN_00719840();
  }
  return;
}

