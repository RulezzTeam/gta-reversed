/*
 * Decompiled function
 * Entry address: 0x719766
 * Signature: undefined FUN_00719766(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007192c0 @ 0x7192c0 | (global)
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

float10 FUN_00719766(undefined4 param_1)

{
  byte in_AL;
  char in_CL;
  
  if (in_CL == '\0') {
    if (in_AL == 0x91) {
      in_AL = 0x40;
    }
    else if (0x9b < in_AL) {
      in_AL = 0;
    }
  }
  else {
    in_AL = FUN_007192c0(param_1);
  }
  if (DAT_00c71a7d != '\0') {
    return ((float10)(byte)(&DAT_00c718b0)[(uint)in_AL + (uint)DAT_00c71a94 * 0xd2] +
           (float10)(int)DAT_00c71a9b) * (float10)DAT_00c71a64;
  }
  return ((float10)(byte)(&DAT_00c71981)[(uint)DAT_00c71a94 * 0xd2] + (float10)(int)DAT_00c71a9b) *
         (float10)DAT_00c71a64;
}

