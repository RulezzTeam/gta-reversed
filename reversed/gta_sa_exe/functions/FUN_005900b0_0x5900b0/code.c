/*
 * Decompiled function
 * Entry address: 0x5900b0
 * Signature: undefined FUN_005900b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: FUN_00731c80 @ 0x731c80 | (global)
 * CALLEE: FUN_007320b0 @ 0x7320b0 | (global)
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: ? @ 0x8580c8 | (global)
 * CALLEE: FUN_00821b11 @ 0x821b11 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00727270 @ 0x727270 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: typedef LARGE_INTEGER _LARGE_INTEGER | typedef LARGE_INTEGER _LARGE_INTEGER
 */

void FUN_005900b0(char param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  LARGE_INTEGER LStack_3c;
  undefined1 auStack_34 [16];
  undefined1 auStack_24 [16];
  undefined1 auStack_14 [20];
  
  FUN_005387d0("MODELS\\TXD\\");
  uVar1 = FUN_00731c80("loadscs");
  FUN_007320b0(uVar1,"loadscs.txd");
  FUN_00731a00(uVar1);
  FUN_007316a0();
  FUN_007319c0(uVar1);
  iVar2 = 0;
  do {
    auStack_34[iVar2] = (char)iVar2;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xf);
  QueryPerformanceCounter(&LStack_3c);
  FUN_00821b11(LStack_3c.s.LowPart);
  iVar5 = 0;
  iVar2 = 0xe;
  do {
    if (iVar5 == 0) {
      iVar3 = 0;
    }
    else {
      _rand();
      iVar3 = FUN_00821b40();
    }
    auStack_24[iVar5] = auStack_34[iVar3];
    if (iVar3 < iVar2) {
      puVar6 = auStack_34 + iVar3 + 1;
      puVar7 = auStack_34 + iVar3;
      for (iVar4 = iVar2 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    iVar2 = iVar2 + -1;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0xf);
  auStack_24[0xe] = auStack_34[0];
  iVar2 = 0;
  do {
    if (param_1 == '\0') {
      if (iVar2 == 0) {
        FUN_00821bb5(auStack_14,"title_pc_US");
      }
      else {
        FUN_00821bb5(auStack_14,"loadsc%d",auStack_24[iVar2]);
      }
    }
    else if (param_2 == '\x01') {
      FUN_00821bb5(auStack_14,"nvidia");
    }
    else {
      FUN_00821bb5(auStack_14,&DAT_00866ce4);
    }
    FUN_00727270(auStack_14);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  FUN_007316b0();
  FUN_005387d0(&DAT_00858b54);
  return;
}

