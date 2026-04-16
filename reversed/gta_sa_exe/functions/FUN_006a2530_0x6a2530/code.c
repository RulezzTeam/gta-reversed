/*
 * Decompiled function
 * Entry address: 0x6a2530
 * Signature: undefined FUN_006a2530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006c26f0 @ 0x6c26f0 | (global)
 * CALLEE: FUN_006c2230 @ 0x6c2230 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * CALLEE: FUN_006d2700 @ 0x6d2700 | (global)
 * CALLEE: FUN_006c26a0 @ 0x6c26a0 | (global)
 * CALLEE: FUN_006c2180 @ 0x6c2180 | (global)
 * CALLEE: FUN_006c2150 @ 0x6c2150 | (global)
 * TYPE: char[16] | char[16
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006a2530(char param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iStack_18;
  char acStack_10 [16];
  
  iVar2 = 0;
  acStack_10[0] = '\0';
  acStack_10[1] = '\0';
  acStack_10[2] = '\0';
  acStack_10[3] = '\0';
  acStack_10[4] = '\0';
  acStack_10[5] = '\0';
  do {
    if (((iVar2 == 2) || (iVar2 == 3)) || (iVar2 == 4)) {
      acStack_10[iVar2 + 8] = '\x01';
    }
    else {
      acStack_10[iVar2 + 8] = '\0';
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  if (param_1 == '\0') {
    _rand();
    iStack_18 = FUN_00821b40();
    if (iStack_18 == 0) {
      _param_1 = 1;
      goto LAB_006a263c;
    }
    _rand();
  }
  else {
    _rand();
    iStack_18 = FUN_00821b40();
    if (iStack_18 == 0) {
      _rand();
      _param_1 = FUN_00821b40();
      _param_1 = 1 - _param_1;
      goto LAB_006a263c;
    }
    _rand();
  }
  _param_1 = FUN_00821b40();
LAB_006a263c:
  iVar2 = 0;
  if (0 < iStack_18) {
    do {
      _rand();
      iVar3 = FUN_00821b40();
      iVar5 = iVar3;
      if (iVar2 != 0) {
        iVar4 = -1;
        iVar5 = -1;
        if (-1 < iVar3) {
          do {
            if (5 < iVar5) break;
            iVar1 = iVar5 + 1;
            iVar5 = iVar5 + 1;
            if (acStack_10[iVar1] == '\0') {
              iVar4 = iVar4 + 1;
            }
          } while (iVar4 < iVar3);
        }
      }
      iVar3 = FUN_006c26f0(iVar5);
      iVar4 = FUN_006c2230(iVar5);
      if ((iVar4 == 0) &&
         ((*(uint *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c) + 0x310) &
          1 << ((byte)iVar3 & 0x1f)) != 0)) {
        FUN_006c21c0(iVar5,2);
        FUN_006d2700(*(undefined4 *)(in_ECX + 0x648 + iVar3 * 4),2);
      }
      iVar2 = iVar2 + 1;
      acStack_10[iVar5] = '\x01';
    } while (iVar2 < iStack_18);
  }
  if (0 < _param_1) {
    iStack_18 = _param_1;
    do {
      _rand();
      iVar2 = FUN_00821b40();
      iVar5 = -1;
      iVar3 = -1;
      if (-1 < iVar2) {
        do {
          if (6 < iVar3) break;
          iVar4 = iVar3 + 9;
          iVar3 = iVar3 + 1;
          if (acStack_10[iVar4] == '\0') {
            iVar5 = iVar5 + 1;
          }
        } while (iVar5 < iVar2);
      }
      iVar2 = FUN_006c26a0(iVar3);
      iVar5 = FUN_006c2180(iVar3);
      if ((iVar5 == 0) &&
         ((*(uint *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c) + 0x310) &
          1 << ((byte)iVar2 & 0x1f)) != 0)) {
        FUN_006c2150(iVar3,1);
        FUN_006d2700(*(undefined4 *)(in_ECX + 0x648 + iVar2 * 4),2);
      }
      iStack_18 = iStack_18 + -1;
      acStack_10[iVar3 + 8] = '\x01';
    } while (iStack_18 != 0);
  }
  return;
}

