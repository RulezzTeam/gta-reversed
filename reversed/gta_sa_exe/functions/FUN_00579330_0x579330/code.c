/*
 * Decompiled function
 * Entry address: 0x579330
 * Signature: undefined FUN_00579330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040783c @ 0x40783c | (global)
 * CALLEE: FUN_00727260 @ 0x727260 | (global)
 * CALLEE: FUN_00727350 @ 0x727350 | (global)
 * CALLEE: FUN_00719800 @ 0x719800 | (global)
 * CALLEE: FUN_00734750 @ 0x734750 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_00574010 @ 0x574010 | (global)
 * CALLEE: thunk_FUN_00719840 @ 0x71a210 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_00579330(undefined4 param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if (param_3 == '\0') {
    FUN_0040783c();
    return;
  }
  FUN_00727260();
  FUN_00727350();
  FUN_00719800();
  FUN_00734750();
  FUN_007170c0(0xff,0xff,0xff,0xff);
  if (param_2 != '\0') {
    fStack_8 = (float)DAT_00c17044;
    fStack_c = (float)DAT_00c17048;
    uStack_10 = 0;
    uStack_4 = 0;
    uVar1 = FUN_007170c0(0,0,0,0xff);
    thunk_FUN_00409737(&uStack_10,uVar1);
  }
  FUN_00574010(param_1);
  thunk_FUN_00719840();
  return;
}

