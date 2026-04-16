/*
 * Decompiled function
 * Entry address: 0x53c900
 * Signature: undefined FUN_0053c900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059e660 @ 0x59e660 | (global)
 * CALLEE: FUN_00598010 @ 0x598010 | (global)
 * CALLEE: FUN_005a3ee0 @ 0x5a3ee0 | (global)
 * CALLEE: FUN_006e3fd0 @ 0x6e3fd0 | (global)
 * CALLEE: FUN_00730ac0 @ 0x730ac0 | (global)
 * CALLEE: FUN_00711390 @ 0x711390 | (global)
 * CALLEE: FUN_005db940 @ 0x5db940 | (global)
 * CALLEE: FUN_005daba0 @ 0x5daba0 | (global)
 * CALLEE: FUN_00556b10 @ 0x556b10 | (global)
 * CALLEE: thunk_FUN_0156e770 @ 0x459400 | (global)
 * CALLEE: FUN_0045f050 @ 0x45f050 | (global)
 * CALLEE: FUN_0045ec90 @ 0x45ec90 | (global)
 * CALLEE: FUN_006f58d0 @ 0x6f58d0 | (global)
 * CALLEE: FUN_00712300 @ 0x712300 | (global)
 * CALLEE: FUN_00723390 @ 0x723390 | (global)
 * CALLEE: thunk_FUN_01566e00 @ 0x4471b0 | (global)
 * CALLEE: thunk_FUN_01565470 @ 0x49cbc0 | (global)
 * CALLEE: FUN_00717c20 @ 0x717c20 | (global)
 * CALLEE: FUN_0073a330 @ 0x73a330 | (global)
 * CALLEE: FUN_00608b00 @ 0x608b00 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056f330 @ 0x56f330 | (global)
 * CALLEE: FUN_005531d0 @ 0x5531d0 | (global)
 * CALLEE: FUN_00564050 @ 0x564050 | (global)
 * CALLEE: thunk_FUN_01563940 @ 0x440b90 | (global)
 * CALLEE: FUN_004a1320 @ 0x4a1320 | (global)
 * CALLEE: FUN_00617420 @ 0x617420 | (global)
 * CALLEE: FUN_006180d0 @ 0x6180d0 | (global)
 * CALLEE: FUN_00706a60 @ 0x706a60 | (global)
 * CALLEE: FUN_004c63e0 @ 0x4c63e0 | (global)
 * CALLEE: FUN_004d4130 @ 0x4d4130 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0053c900(void)

{
  undefined4 uVar1;
  int *piVar2;
  
  FUN_0059e660();
  FUN_00598010();
  FUN_005a3ee0();
  FUN_006e3fd0();
  FUN_00730ac0(0);
  FUN_00711390();
  FUN_005db940();
  FUN_005daba0();
  FUN_00556b10();
  thunk_FUN_0156e770();
  FUN_0045f050();
  FUN_0045ec90();
  FUN_006f58d0();
  FUN_00712300();
  FUN_00723390();
  thunk_FUN_01566e00();
  thunk_FUN_01565470();
  FUN_00717c20();
  FUN_0073a330();
  FUN_00608b00();
  piVar2 = &DAT_00b7cd98;
  do {
    if (*piVar2 != 0) {
      FUN_00563280(*piVar2);
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      *piVar2 = 0;
    }
    FUN_0056f330();
    piVar2 = piVar2 + 100;
  } while ((int)piVar2 < 0xb7d0b8);
  FUN_005531d0();
  FUN_00564050();
  thunk_FUN_01563940();
  FUN_004a1320();
  FUN_00617420();
  FUN_006180d0();
  FUN_00706a60();
  FUN_004c63e0();
  FUN_004d4130();
  FUN_004d5e60();
  FUN_004c8770();
  FUN_004c87d0();
  FUN_00585940();
  thunk_FUN_01563ab0();
  FUN_00732060();
  FUN_004162e0();
  FUN_006e59e0();
  FUN_00712fa0();
  FUN_00706ed0();
  FUN_006fab00();
  FUN_00720570();
  FUN_00742b80();
  FUN_005601e0();
  FUN_00552470();
  FUN_005fb930();
  FUN_00632dd0();
  FUN_004ac410();
  FUN_004ac2a0();
  FUN_005519f0();
  FUN_005d5ad0();
  FUN_005d7ee0();
  FUN_004c7470();
  FUN_006d0b40();
  FUN_005d5ad0();
  FUN_006fd720();
  FUN_006fe180();
  FUN_00588880();
  FUN_00731cd0(DAT_00b728e8);
  uVar1 = FUN_00731850("particle");
  FUN_00731cd0(uVar1);
  DAT_00c1785c = 0;
  DAT_00c17850 = 0;
  FUN_0067a250();
  if (DAT_00c09860 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(DAT_00c09860);
  }
  DAT_00c09860 = (void *)0x0;
  DAT_00c09864 = 0;
  DAT_00c09868 = 0;
  FUN_00465a40();
  FUN_0071d720();
  FUN_00406690();
  FUN_00730a00();
  return 1;
}

