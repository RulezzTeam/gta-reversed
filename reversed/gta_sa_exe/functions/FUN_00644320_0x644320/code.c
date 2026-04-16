/*
 * Decompiled function
 * Entry address: 0x644320
 * Signature: undefined FUN_00644320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * CALLEE: thunk_FUN_0040228c @ 0x642510 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_00644320(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = thunk_FUN_0156aa10();
  if (cVar1 != '\0') {
    thunk_FUN_0040228c(0x2c2,param_1);
    return;
  }
  thunk_FUN_0040228c(0x2c5,param_1);
  return;
}

