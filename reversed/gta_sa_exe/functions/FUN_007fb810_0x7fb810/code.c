/*
 * Decompiled function
 * Entry address: 0x7fb810
 * Signature: undefined FUN_007fb810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f9f70 @ 0x7f9f70 | (global)
 * CALLEE: FUN_007f9fb0 @ 0x7f9fb0 | (global)
 * CALLEE: FUN_007f9ff0 @ 0x7f9ff0 | (global)
 * CALLEE: FUN_007fc2d0 @ 0x7fc2d0 | (global)
 * CALLEE: FUN_007fde50 @ 0x7fde50 | (global)
 * CALLEE: FUN_007fc340 @ 0x7fc340 | (global)
 * CALLEE: FUN_007fa030 @ 0x7fa030 | (global)
 * CALLEE: FUN_007fc200 @ 0x7fc200 | (global)
 * TYPE: int | int
 */

void FUN_007fb810(void)

{
  int iVar1;
  
  FUN_007f9f70(DAT_00c980f4);
  FUN_007f9fb0(0);
  FUN_007f9ff0(0);
  FUN_007fc2d0(0x88,0);
  FUN_007fc2d0(0x89,0);
  iVar1 = FUN_007fde50(0);
  if (iVar1 == 0) {
    FUN_007fc340(0,1,3);
    FUN_007fc340(0,3,0);
    FUN_007fc340(0,4,3);
    FUN_007fc340(0,6,0);
  }
  else {
    FUN_007fc340(0,1,4);
    FUN_007fc340(0,2,2);
    FUN_007fc340(0,3,0);
    FUN_007fc340(0,4,4);
    FUN_007fc340(0,5,2);
    FUN_007fc340(0,6,0);
  }
  FUN_007fa030(0,DAT_00c980e8,0,0x1c);
  FUN_007fc200();
  return;
}

