/*
 * Decompiled function
 * Entry address: 0x67b7f0
 * Signature: undefined FUN_0067b7f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * CALLEE: FUN_004aa910 @ 0x4aa910 | (global)
 * CALLEE: FUN_004aa890 @ 0x4aa890 | (global)
 * CALLEE: FUN_004c5400 @ 0x4c5400 | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_004aa630 @ 0x4aa630 | (global)
 * CALLEE: FUN_004aa660 @ 0x4aa660 | (global)
 * CALLEE: FUN_004aa6c0 @ 0x4aa6c0 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067b7f0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(int *)(param_1 + 0x18) != 0) &&
     (iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 4) + 0x10, iVar5 != 0)) {
    if (*(int *)(in_ECX + 100) == 0) {
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      iVar3 = FUN_004a9be0("jetpack",&uStack_c,iVar5,0);
      *(int *)(in_ECX + 100) = iVar3;
      if (iVar3 != 0) {
        FUN_004aa2f0();
        FUN_004aa910(1);
        FUN_004aa890();
        *(undefined4 *)(in_ECX + 0x6c) = 0;
      }
    }
    if (*(int *)(in_ECX + 0x68) == 0) {
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      iVar5 = FUN_004a9be0("jetpack",&uStack_c,iVar5,0);
      *(int *)(in_ECX + 0x68) = iVar5;
      if (iVar5 != 0) {
        FUN_004aa2f0();
        FUN_004aa910(1);
        FUN_004aa890();
        *(undefined4 *)(in_ECX + 0x6c) = 0;
      }
    }
  }
  if ((_DAT_00c195e4 & 1) == 0) {
    _DAT_00c195e4 = _DAT_00c195e4 | 1;
    _DAT_00c195d8 = 0;
    _DAT_00c195dc = 0;
    _DAT_00c195e0 = 0xbe19999a;
  }
  if (*(int *)(in_ECX + 100) != 0) {
    uVar4 = FUN_004c5400(*(undefined4 *)(in_ECX + 0x40),"jetball1");
    uVar4 = FUN_007f0990(uVar4);
    FUN_004aa630(uVar4);
    FUN_004aa660(&DAT_00c195d8);
  }
  if (*(int *)(in_ECX + 0x68) != 0) {
    uVar4 = FUN_004c5400(*(undefined4 *)(in_ECX + 0x40),"jetball2");
    uVar4 = FUN_007f0990(uVar4);
    FUN_004aa630(uVar4);
    FUN_004aa660(&DAT_00c195d8);
  }
  if ((*(char *)(in_ECX + 0xe) == '\0') && (*(float *)(in_ECX + 0x10) == 0.0)) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  if ((float)(int)cVar2 <= *(float *)(in_ECX + 0x6c)) {
    if (((float)(int)cVar2 < *(float *)(in_ECX + 0x6c)) &&
       (fVar1 = *(float *)(in_ECX + 0x6c) - 0.1, *(float *)(in_ECX + 0x6c) = fVar1, fVar1 < 0.0)) {
      *(undefined4 *)(in_ECX + 0x6c) = 0;
    }
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x6c) + 0.1;
    *(float *)(in_ECX + 0x6c) = fVar1;
    if (1.0 < fVar1) {
      *(undefined4 *)(in_ECX + 0x6c) = 0x3f800000;
    }
  }
  if (*(int *)(in_ECX + 100) != 0) {
    FUN_004aa6c0(1,*(undefined4 *)(in_ECX + 0x6c));
  }
  if (*(int *)(in_ECX + 0x68) != 0) {
    FUN_004aa6c0(1,*(undefined4 *)(in_ECX + 0x6c));
  }
  return;
}

