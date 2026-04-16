/*
 * Decompiled function
 * Entry address: 0x57c5e0
 * Signature: undefined FUN_0057c5e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053d690 @ 0x53d690 | (global)
 * CALLEE: FUN_00746870 @ 0x746870 | (global)
 * CALLEE: FUN_00541dd0 @ 0x541dd0 | (global)
 * CALLEE: FUN_00579330 @ 0x579330 | (global)
 * CALLEE: thunk_FUN_00719840 @ 0x71a210 | (global)
 * CALLEE: FUN_0053d840 @ 0x53d840 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00619b60 @ 0x619b60 | (global)
 * TYPE: int | int
 */

void FUN_0057c5e0(void)

{
  int in_ECX;
  
  FUN_0053d690(0,0,0,0,0,0,0);
  if (DAT_00c17050 == 0) {
    FUN_00746870();
    FUN_00541dd0();
    FUN_00579330("NO_PCCD",1,0);
    thunk_FUN_00719840();
    FUN_0053d840();
    FUN_0053fb70(0);
    if ((DAT_00b733a8 != 0) && (DAT_00b73138 == 0)) {
      *(undefined1 *)(in_ECX + 0x58) = 1;
      FUN_00619b60(0x1e,0);
    }
  }
  return;
}

