/*
 * Decompiled function
 * Entry address: 0x7ed5f0
 * Signature: undefined FUN_007ed5f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined * | undefined
 */

undefined4 FUN_007ed5f0(code *param_1,undefined1 *param_2,code *param_3,undefined1 *param_4)

{
  if (param_1 == (code *)0x0) {
    param_1 = FUN_007ed730;
  }
  *(code **)(DAT_00c97934 + 8 + DAT_00c97b24) = param_1;
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &LAB_007ed670;
  }
  *(undefined1 **)(DAT_00c97934 + 0xc + DAT_00c97b24) = param_2;
  if (param_3 == (code *)0x0) {
    param_3 = FUN_007ed880;
  }
  *(code **)(DAT_00c97934 + 0x10 + DAT_00c97b24) = param_3;
  if (param_4 == (undefined1 *)0x0) {
    param_4 = &LAB_007ed7d0;
  }
  *(undefined1 **)(DAT_00c97934 + 0x14 + DAT_00c97b24) = param_4;
  return 1;
}

