/*
 * Decompiled function
 * Entry address: 0x76fbc5
 * Signature: undefined FUN_0076fbc5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: FUN_0076ec4d @ 0x76ec4d | (global)
 * TYPE: short | short
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4
FUN_0076fbc5(undefined4 param_1,undefined4 param_2,short param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  if (param_3 == 1) {
LAB_0076fc0a:
    FUN_0076ec4d(*param_6,param_6[0xc],param_4 + 5000,&DAT_0085c714,param_5);
  }
  else {
    if (param_3 != 2) {
      if (param_3 == 5) goto LAB_0076fc0a;
      if (param_3 != 6) {
        return 0;
      }
    }
    FUN_0076eb84(*param_6,param_6[0xc],param_4 + 5000,&DAT_0085c714,param_5);
    param_6[0x13] = 1;
  }
  return 0;
}

