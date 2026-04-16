/*
 * Decompiled function
 * Entry address: 0x5d0470
 * Signature: undefined FUN_005d0470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_007452b0 @ 0x619af0 | (global)
 * CALLEE: FUN_005cd810 @ 0x5cd810 | (global)
 * CALLEE: FUN_005cf960 @ 0x5cf960 | (global)
 * CALLEE: FUN_005c7590 @ 0x5c7590 | (global)
 * CALLEE: FUN_005c26b0 @ 0x5c26b0 | (global)
 * CALLEE: FUN_005c2730 @ 0x5c2730 | (global)
 * CALLEE: FUN_005cfac0 @ 0x5cfac0 | (global)
 * CALLEE: thunk_FUN_005c6b90 @ 0x5cfa30 | (global)
 * CALLEE: FUN_00802740 @ 0x802740 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined4[6] | undefined4[6
 * TYPE: int | int
 */

void FUN_005d0470(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_1f0;
  undefined4 auStack_1ec [6];
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_134;
  uint uStack_11c;
  undefined1 auStack_84 [132];
  
  iVar2 = thunk_FUN_007452b0(param_1);
  auStack_1ec[0] = FUN_005cd810(auStack_84);
  FUN_005cf960(auStack_1ec,0x3e,0x168);
  uStack_1c4 = 2;
  FUN_005c7590(auStack_1ec);
  uStack_1d0 = *(undefined4 *)(iVar2 + 4);
  uStack_1cc = *(uint *)(iVar2 + 8);
  uStack_1c8 = 4;
  uStack_134 = 2;
  uStack_1d4 = param_2;
  FUN_005c26b0(auStack_1ec,1);
  iVar1 = *(int *)(iVar2 + 0x14);
  iVar4 = 0;
  iStack_1f0 = iVar1;
  if (uStack_11c < uStack_1cc) {
    do {
      iStack_1f0 = iVar1 + *(int *)(iVar2 + 4) * iVar4 * 4;
      iVar3 = FUN_005c2730(auStack_1ec,&iStack_1f0,1);
      if (iVar3 != 1) break;
      iVar4 = iVar4 + 1;
    } while (uStack_11c < uStack_1cc);
  }
  FUN_005cfac0(auStack_1ec);
  thunk_FUN_005c6b90(auStack_1ec);
  FUN_00802740(iVar2);
  return;
}

