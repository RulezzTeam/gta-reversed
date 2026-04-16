/*
 * Decompiled function
 * Entry address: 0x5bf9d0
 * Signature: undefined FUN_005bf9d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004684f0 @ 0x4684f0 | (global)
 * CALLEE: FUN_00600840 @ 0x600840 | (global)
 * CALLEE: FUN_00607a70 @ 0x607a70 | (global)
 * CALLEE: FUN_006040c0 @ 0x6040c0 | (global)
 * CALLEE: FUN_00600530 @ 0x600530 | (global)
 * CALLEE: FUN_006076b0 @ 0x6076b0 | (global)
 * CALLEE: FUN_006006b0 @ 0x6006b0 | (global)
 * CALLEE: thunk_FUN_0040168c @ 0x607d30 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: FUN_005bb890 @ 0x5bb890 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005bf9d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_99c [2440];
  undefined4 uStack_14;
  
  uStack_14 = 0x5bf9dd;
  DAT_00c0bbec = operator_new(0x8bc);
  iVar1 = 0;
  iVar2 = 0x2b;
  do {
    *(undefined4 *)(iVar1 + (int)DAT_00c0bbec) = 0;
    *(undefined4 *)(iVar1 + 0x1c + (int)DAT_00c0bbec) = 0x41a00000;
    *(undefined4 *)(iVar1 + 0x20 + (int)DAT_00c0bbec) = 0x41700000;
    *(undefined1 *)(iVar1 + 0x24 + (int)DAT_00c0bbec) = 0x32;
    *(undefined1 *)(iVar1 + 0x25 + (int)DAT_00c0bbec) = 0x32;
    *(undefined1 *)(iVar1 + 0x26 + (int)DAT_00c0bbec) = 0x32;
    *(undefined1 *)(iVar1 + 0x27 + (int)DAT_00c0bbec) = 0x32;
    *(undefined4 *)(iVar1 + 0x28 + (int)DAT_00c0bbec) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x2c + (int)DAT_00c0bbec) = 0x3f800000;
    *(undefined2 *)(iVar1 + 0x30 + (int)DAT_00c0bbec) = 0;
    *(undefined1 *)(iVar1 + 0x32 + (int)DAT_00c0bbec) = 0;
    iVar1 = iVar1 + 0x34;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_005bb890();
  FUN_004684f0();
  FUN_00600840();
  iVar1 = 0;
  iVar2 = 0x14;
  do {
    FUN_00607a70(iVar1);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar1 = 0x29;
  do {
    FUN_006040c0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x29;
  do {
    FUN_00600530();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x29;
  do {
    FUN_00600530();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_006076b0("RANDOM.ped",auStack_99c);
  iVar2 = FUN_004684f0();
  iVar3 = 0x29;
  iVar1 = iVar2 + 0xc1b4;
  do {
    FUN_006006b0(auStack_99c + (iVar1 - (iVar2 + 0xc1b4)));
    iVar1 = iVar1 + 0x3c;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar1 = 0x29;
  do {
    FUN_00600530();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_006076b0("m_norm.ped",auStack_99c);
  iVar2 = FUN_004684f0();
  iVar3 = 0x29;
  iVar1 = iVar2 + 0xcb50;
  do {
    FUN_006006b0(auStack_99c + (iVar1 - (iVar2 + 0xcb50)));
    iVar1 = iVar1 + 0x3c;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar1 = 0x29;
  do {
    FUN_00600530();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_006076b0("m_plyr.ped",auStack_99c);
  iVar2 = FUN_004684f0();
  iVar3 = 0x29;
  iVar1 = iVar2 + 0xd4ec;
  do {
    FUN_006006b0(auStack_99c + (iVar1 - (iVar2 + 0xd4ec)));
    iVar1 = iVar1 + 0x3c;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar1 = 0x29;
  do {
    FUN_00600530();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_006076b0("RANDOM.grp",auStack_99c);
  iVar2 = FUN_004684f0();
  iVar3 = 0x29;
  iVar1 = iVar2 + 0xde88;
  do {
    FUN_006006b0(auStack_99c + (iVar1 - (iVar2 + 0xde88)));
    iVar1 = iVar1 + 0x3c;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar1 = 0x29;
  do {
    FUN_00600530();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_006076b0("MISSION.grp",auStack_99c);
  iVar2 = FUN_004684f0();
  iVar3 = 0x29;
  iVar1 = iVar2 + 0xe824;
  do {
    FUN_006006b0(auStack_99c + (iVar1 - (iVar2 + 0xe824)));
    iVar1 = iVar1 + 0x3c;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  thunk_FUN_0040168c("GangMbr.ped",0,0);
  thunk_FUN_0040168c("Cop.ped",0,0);
  thunk_FUN_0040168c("R_Norm.ped",0,0);
  thunk_FUN_0040168c("R_Tough.ped",0,0);
  thunk_FUN_0040168c("R_Weak.ped",0,0);
  thunk_FUN_0040168c("Fireman.ped",0,0);
  thunk_FUN_0040168c("m_empty.ped",0,0);
  thunk_FUN_0040168c("Indoors.ped",0,0);
  thunk_FUN_0040168c("RANDOM.grp",1,0);
  thunk_FUN_0040168c("RANDOM2.grp",1,0);
  return;
}

