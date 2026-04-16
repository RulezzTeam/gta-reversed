/*
 * Decompiled function
 * Entry address: 0x563f40
 * Signature: undefined FUN_00563f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00448af0 @ 0x448af0 | (global)
 * CALLEE: thunk_FUN_00563f5b @ 0x4075bf | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00563f40(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00448af0((int)*(short *)(param_1 + 0x22));
  if ((char)uVar1 == '\0') {
    uVar1 = thunk_FUN_00563f5b();
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}

