/*
 * Decompiled function
 * Entry address: 0x52d150
 * Signature: undefined FUN_0052d150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052cde0 @ 0x52cde0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 */

void FUN_0052d150(undefined1 param_1,undefined1 param_2,char param_3)

{
  DAT_00b70158 = DAT_00b7cb84;
  DAT_00b70153 = param_1;
  DAT_00b70152 = param_2;
  if (param_3 != '\0') {
    DAT_00b7014e = param_3;
    DAT_00b70154 = DAT_00b70154 + '\x01';
  }
  DAT_00b70150 = 0;
  FUN_0052cde0();
  return;
}

