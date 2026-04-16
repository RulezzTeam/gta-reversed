/*
 * Decompiled function
 * Entry address: 0x517870
 * Signature: undefined FUN_00517870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_006029c0 @ 0x6029c0 | (global)
 * CALLEE: FUN_006028a0 @ 0x6028a0 | (global)
 * CALLEE: FUN_00517770 @ 0x517770 | (global)
 * CALLEE: FUN_0050eb50 @ 0x50eb50 | (global)
 * CALLEE: FUN_00602960 @ 0x602960 | (global)
 * CALLEE: thunk_FUN_00403961 @ 0x50a280 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

void FUN_00517870(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  float fStack_8;
  
  iVar3 = FUN_0056e210(0xffffffff);
  fStack_8 = (float)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fStack_8 = fStack_8 + 4.2949673e+09;
  }
  fStack_8 = fStack_8 - (float)in_ECX[0xd];
  if ((in_ECX[0x16] != 3) && (in_ECX[0x15] < 1)) {
    fStack_8 = fStack_8 / (float)in_ECX[0x21];
  }
  if (fStack_8 <= (float)in_ECX[0xe]) goto LAB_00517944;
  FUN_006029c0();
  iVar4 = FUN_006028a0();
  if (iVar4 == 0) {
    if (((*in_ECX != 0) && (cVar2 = FUN_00517770(*in_ECX), cVar2 != '\0')) || (*in_ECX == iVar3))
    goto LAB_00517944;
    if (in_ECX[0x16] == 3) {
      FUN_0050eb50();
      goto LAB_00517944;
    }
  }
  else {
    iVar1 = *(int *)(iVar4 + 8);
    if (*in_ECX == iVar1) {
      cVar2 = FUN_00517770(iVar1);
      if (cVar2 == '\0') {
        FUN_00602960(iVar4);
      }
      goto LAB_00517944;
    }
    cVar2 = FUN_00517770(iVar1);
    if (cVar2 == '\0') goto LAB_00517944;
    if (in_ECX[0x16] == 3) {
      thunk_FUN_00403961(iVar1);
      goto LAB_00517944;
    }
  }
  *(undefined1 *)(in_ECX + 0x1e) = 1;
LAB_00517944:
  if (*in_ECX == 0) {
    *(undefined1 *)(in_ECX + 0x1e) = 1;
    *in_ECX = iVar3;
    uVar5 = FUN_0056e210(0xffffffff);
    thunk_FUN_00403961(uVar5);
    *(undefined1 *)(in_ECX + 0x1e) = 1;
  }
  cVar2 = FUN_00517770(*in_ECX);
  if ((cVar2 == '\0') && ((float)in_ECX[0xe] < fStack_8)) {
    if (in_ECX[0x16] == 3) {
      uVar5 = FUN_0056e210(0xffffffff);
      thunk_FUN_00403961(uVar5);
    }
    *(undefined1 *)(in_ECX + 0x1e) = 1;
    if (0 < in_ECX[0x15]) {
      uVar5 = FUN_0056e210(0xffffffff);
      thunk_FUN_00403961(uVar5);
      *(undefined1 *)(in_ECX + 0x1e) = 1;
    }
  }
  if (in_ECX[0x14] < in_ECX[0x15]) {
    uVar5 = FUN_0056e210(0xffffffff);
    thunk_FUN_00403961(uVar5);
    *(undefined1 *)(in_ECX + 0x1e) = 1;
  }
  return;
}

