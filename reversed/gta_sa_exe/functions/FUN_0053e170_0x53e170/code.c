/*
 * Decompiled function
 * Entry address: 0x53e170
 * Signature: undefined FUN_0053e170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00712810 @ 0x712810 | (global)
 * CALLEE: FUN_00720640 @ 0x720640 | (global)
 * CALLEE: FUN_00556ae0 @ 0x556ae0 | (global)
 * CALLEE: FUN_0071ce20 @ 0x71ce20 | (global)
 * CALLEE: FUN_00717150 @ 0x717150 | (global)
 * CALLEE: FUN_00733800 @ 0x733800 | (global)
 * CALLEE: FUN_006faec0 @ 0x6faec0 | (global)
 * CALLEE: thunk_FUN_00404d1e @ 0x49e650 | (global)
 * CALLEE: FUN_00729b30 @ 0x729b30 | (global)
 * CALLEE: FUN_006e7760 @ 0x6e7760 | (global)
 * CALLEE: FUN_00716c90 @ 0x716c90 | (global)
 * CALLEE: FUN_00716380 @ 0x716380 | (global)
 * CALLEE: FUN_006c4650 @ 0x6c4650 | (global)
 * CALLEE: FUN_006c7c50 @ 0x6c7c50 | (global)
 * CALLEE: FUN_00493e30 @ 0x493e30 | (global)
 * CALLEE: FUN_006c46e0 @ 0x6c46e0 | (global)
 * CALLEE: FUN_00742cf0 @ 0x742cf0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0060ba80 @ 0x60ba80 | (global)
 * CALLEE: FUN_00726ad0 @ 0x726ad0 | (global)
 * CALLEE: FUN_00459f70 @ 0x459f70 | (global)
 * CALLEE: FUN_007002d0 @ 0x7002d0 | (global)
 * CALLEE: FUN_00553d00 @ 0x553d00 | (global)
 * CALLEE: FUN_007046e0 @ 0x7046e0 | (global)
 * TYPE: int | int
 */

void FUN_0053e170(void)

{
  int iVar1;
  
  FUN_00712810();
  FUN_00720640();
  FUN_00556ae0();
  FUN_0071ce20();
  FUN_00717150();
  FUN_00733800();
  FUN_006faec0();
  thunk_FUN_00404d1e(DAT_00b6f97c,0);
  FUN_00729b30();
  FUN_006e7760();
  FUN_00716c90();
  FUN_00716380();
  if ((DAT_00c1c96c != 0) || (DAT_00a90830 != 0)) {
    FUN_006c4650();
    FUN_006c7c50();
    FUN_00493e30();
    FUN_006c46e0();
  }
  FUN_00742cf0();
  if (DAT_00a43088 != '\x01') {
    iVar1 = FUN_0053fb70(0);
    if (*(short *)(iVar1 + 0x10e) == 0) {
      FUN_0056e210(0xffffffff);
      FUN_0060ba80();
    }
  }
  FUN_00726ad0();
  FUN_00459f70();
  FUN_007002d0();
  FUN_00553d00();
  FUN_007046e0();
  return;
}

