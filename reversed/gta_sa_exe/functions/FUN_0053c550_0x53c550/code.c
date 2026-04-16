/*
 * Decompiled function
 * Entry address: 0x53c550
 * Signature: undefined FUN_0053c550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00730ac0 @ 0x730ac0 | (global)
 * CALLEE: thunk_FUN_0156e770 @ 0x459400 | (global)
 * CALLEE: FUN_0045f050 @ 0x45f050 | (global)
 * CALLEE: FUN_0045ec90 @ 0x45ec90 | (global)
 * CALLEE: FUN_00717c20 @ 0x717c20 | (global)
 * CALLEE: FUN_0056f330 @ 0x56f330 | (global)
 * CALLEE: FUN_00481290 @ 0x481290 | (global)
 * CALLEE: thunk_FUN_015652d0 @ 0x4812d0 | (global)
 * CALLEE: FUN_00598010 @ 0x598010 | (global)
 * CALLEE: FUN_005a3ee0 @ 0x5a3ee0 | (global)
 * CALLEE: FUN_006e3fd0 @ 0x6e3fd0 | (global)
 * CALLEE: FUN_00556b10 @ 0x556b10 | (global)
 * CALLEE: FUN_00564360 @ 0x564360 | (global)
 * CALLEE: thunk_FUN_01561270 @ 0x441560 | (global)
 * CALLEE: FUN_005618c0 @ 0x5618c0 | (global)
 * CALLEE: thunk_FUN_0156d000 @ 0x40e560 | (global)
 * CALLEE: FUN_00584bf0 @ 0x584bf0 | (global)
 * CALLEE: FUN_00574630 @ 0x574630 | (global)
 * CALLEE: thunk_FUN_01562350 @ 0x4994f0 | (global)
 * CALLEE: thunk_FUN_0156dff0 @ 0x43a7b0 | (global)
 * CALLEE: thunk_FUN_015635e0 @ 0x43aae0 | (global)
 * CALLEE: FUN_00608b00 @ 0x608b00 | (global)
 * CALLEE: FUN_00723390 @ 0x723390 | (global)
 * CALLEE: FUN_00539dd0 @ 0x539dd0 | (global)
 * CALLEE: FUN_0049eae0 @ 0x49eae0 | (global)
 * CALLEE: FUN_0059e720 @ 0x59e720 | (global)
 * CALLEE: FUN_00617430 @ 0x617430 | (global)
 * CALLEE: FUN_00618140 @ 0x618140 | (global)
 * CALLEE: FUN_00706a60 @ 0x706a60 | (global)
 * CALLEE: FUN_00572110 @ 0x572110 | (global)
 * CALLEE: thunk_FUN_01567550 @ 0x440c40 | (global)
 * CALLEE: thunk_FUN_015624d0 @ 0x49b640 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0053c550(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00730ac0(0);
  thunk_FUN_0156e770();
  FUN_0045f050();
  FUN_0045ec90();
  FUN_00717c20();
  iVar1 = 2;
  do {
    FUN_0056f330();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = (undefined4 *)&DAT_00ba3730;
  for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_00481290();
  thunk_FUN_015652d0();
  FUN_00598010();
  FUN_005a3ee0();
  FUN_006e3fd0();
  FUN_00556b10();
  FUN_00564360();
  thunk_FUN_01561270(0);
  FUN_005618c0();
  thunk_FUN_0156d000();
  FUN_00584bf0();
  FUN_00574630();
  thunk_FUN_01562350();
  thunk_FUN_0156dff0();
  thunk_FUN_015635e0();
  FUN_00608b00();
  FUN_00723390();
  FUN_00539dd0();
  FUN_0049eae0();
  FUN_0059e720();
  FUN_00617430();
  FUN_00618140();
  FUN_00706a60();
  FUN_00572110();
  thunk_FUN_01567550();
  thunk_FUN_015624d0();
  thunk_FUN_0156e900();
  thunk_FUN_0156e3b0();
  FUN_0056e210(0);
  DAT_00c1cc18 = 0;
  return;
}

