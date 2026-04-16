/*
 * Decompiled function
 * Entry address: 0x755aa0
 * Signature: undefined FUN_00755aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007558f0 @ 0x7558f0 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00755aa0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_007558f0(param_1,param_2,&fStack_10,&fStack_8);
  cVar1 = '\x01';
  if ((fStack_8 < 1.0 != (fStack_8 == 1.0)) && (fStack_4 < 1.0 != (fStack_4 == 1.0))) {
    if ((0.0 <= fStack_10) && (0.0 <= fStack_c)) {
      if ((_DAT_00c9bfec & 0x10) != 0) {
        return '\v';
      }
      return (-((_DAT_00c9bfec & 0x80) != 0) & 10U) + 4;
    }
    if ((-1.0 <= fStack_10) && (-1.0 <= fStack_c)) {
      if ((_DAT_00c9bfec & 4) != 0) {
        return '\t';
      }
      if (DAT_00c9bfec < '\0') {
        cVar1 = '\x0e';
      }
    }
  }
  return cVar1;
}

