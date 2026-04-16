/*
 * Decompiled function
 * Entry address: 0x5a29a0
 * Signature: undefined FUN_005a29a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a07d0 @ 0x5a07d0 | (global)
 * CALLEE: FUN_005a0b50 @ 0x5a0b50 | (global)
 * CALLEE: FUN_00556000 @ 0x556000 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00556b40 @ 0x556b40 | (global)
 * CALLEE: FUN_00448af0 @ 0x448af0 | (global)
 * CALLEE: FUN_0044a4d0 @ 0x44a4d0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: float10 | float10
 */

void FUN_005a29a0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  float10 extraout_ST0;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [8];
  float fStack_4;
  
  if (((int)*(short *)(in_ECX + 0x22) == (uint)DAT_008cd6ac) ||
     ((int)*(short *)(in_ECX + 0x22) == (uint)DAT_008cd6b0)) {
    FUN_005a07d0();
  }
  if (((int)*(short *)(in_ECX + 0x22) == (uint)DAT_008cd6b4) ||
     ((int)*(short *)(in_ECX + 0x22) == (uint)DAT_008cd6b8)) {
    FUN_005a0b50();
  }
  uVar2 = (uint)*(short *)(in_ECX + 0x22);
  if (((uVar2 == DAT_008cd6bc) || (uVar2 == DAT_008cd6c0)) || (uVar2 == DAT_008cd6c4)) {
    fStack_28 = 0.0;
    iVar3 = FUN_00556000();
    fVar5 = (float10)0.0;
    fStack_24 = (float)fVar5;
    fStack_20 = (float)fVar5;
    fStack_1c = (float)fVar5;
    if (-1 < iVar3) {
      iVar3 = iVar3 * 0x328;
      iVar4 = FUN_00821b40();
      fStack_28 = *(float *)(&DAT_00b76bc0 + iVar3) * *(float *)(&DAT_00b76bd4 + iVar3) -
                  (float)iVar4 * *(float *)(&DAT_00b76bc4 + iVar3);
      fVar5 = extraout_ST0;
    }
    if ((int)*(short *)(in_ECX + 0x22) == (uint)DAT_008cd6bc) {
      fStack_24 = (float)fVar5;
      fStack_14 = 36.64;
      uStack_10 = 0xbfd851ec;
      fStack_20 = 36.64;
      fStack_1c = -1.69;
      fStack_18 = fStack_24;
    }
    else if ((int)*(short *)(in_ECX + 0x22) != (uint)DAT_008cd6c0) {
      fStack_24 = (float)fVar5;
      fStack_20 = (float)fVar5;
      uStack_10 = 0x426c0000;
      fStack_1c = 59.0;
      fStack_18 = fStack_24;
      fStack_14 = fStack_20;
    }
    FUN_0059c890(auStack_c,*(undefined4 *)(in_ECX + 0x14),&fStack_24);
    fStack_4 = fStack_4 + fStack_28;
    FUN_00556b40();
  }
  cVar1 = FUN_00448af0((int)*(short *)(in_ECX + 0x22));
  if (cVar1 != '\0') {
    FUN_0044a4d0();
  }
  return;
}

