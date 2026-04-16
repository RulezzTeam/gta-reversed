/*
 * Decompiled function
 * Entry address: 0x4604a0
 * Signature: undefined thunk_FUN_01562050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0045f380 @ 0x45f380 | (global)
 * CALLEE: FUN_00506e10 @ 0x506e10 | (global)
 * CALLEE: FUN_00506de0 @ 0x506de0 | (global)
 * CALLEE: FUN_0045d760 @ 0x45d760 | (global)
 * TYPE: char | char
 */

void thunk_FUN_01562050(void)

{
  char cVar1;
  
  cVar1 = FUN_0045f380(&DAT_0097fb64,0x3f800000,0);
  if (cVar1 != '\0') {
    FUN_00506e10(DAT_00ba6797);
    FUN_00506de0(DAT_00ba6798);
    return;
  }
  FUN_0045d760();
  FUN_00506e10(0);
  FUN_00506de0(0);
  return;
}

