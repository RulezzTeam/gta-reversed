/*
 * Decompiled function
 * Entry address: 0x5a5f70
 * Signature: undefined FUN_005a5f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_005a4220 @ 0x5a4220 | (global)
 * CALLEE: thunk_FUN_015670a0 @ 0x40e3a0 | (global)
 * CALLEE: FUN_00734940 @ 0x734940 | (global)
 * CALLEE: FUN_005a57b0 @ 0x5a57b0 | (global)
 * CALLEE: FUN_005a5730 @ 0x5a5730 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

int FUN_005a5f70(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_2 != -1) {
    thunk_FUN_0040ea15(1);
    if (param_3 == 0) {
      *param_4 = 0xffffffff;
    }
    else {
      uVar1 = FUN_005a4220(param_3);
      *param_4 = uVar1;
      thunk_FUN_015670a0();
    }
    if (*(char *)(param_2 + DAT_00c8800c[1]) < '\0') {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(*DAT_00c8800c + param_2 * 0xc);
    }
    uVar1 = FUN_00734940(*puVar2);
    if (param_1 == 0) {
      param_1 = FUN_005a5730(uVar1);
    }
    else {
      FUN_005a57b0(param_1);
    }
    FUN_004089a0(param_2 + 20000);
    return param_1;
  }
  if (param_3 != 0) {
    uVar1 = FUN_005a4220(param_3);
    *param_4 = uVar1;
    thunk_FUN_015670a0();
    return param_1;
  }
  *param_4 = 0xffffffff;
  return param_1;
}

