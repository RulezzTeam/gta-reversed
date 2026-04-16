/*
 * Decompiled function
 * Entry address: 0x583670
 * Signature: undefined FUN_00583670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050ae90 @ 0x50ae90 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00583670(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float fStack_18;
  float fStack_14;
  
  if (DAT_00ba67a1 != '\0') {
    DAT_00ba830c = 0.0;
    DAT_00ba8308 = 1.0;
    return;
  }
  iVar2 = FUN_0050ae90();
  if (iVar2 != 3) {
    iVar2 = (uint)DAT_00b6f081 * 0x238;
    if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x10) {
      iVar2 = *(int *)(&DAT_00b6f3b8 + iVar2);
      if (*(int *)(iVar2 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar2 + 0x14));
      }
      fStack_18 = *(float *)(*(int *)(iVar2 + 0x14) + 0x10);
      fStack_14 = *(float *)(*(int *)(iVar2 + 0x14) + 0x14);
      FUN_0059c910();
    }
    else {
      iVar1 = *(int *)(*(int *)(&DAT_00b6f3b8 + iVar2) + 0x14);
      if (iVar1 == 0) {
        pfVar3 = (float *)(*(int *)(&DAT_00b6f3b8 + iVar2) + 4);
      }
      else {
        pfVar3 = (float *)(iVar1 + 0x30);
      }
      fStack_18 = *pfVar3 - *(float *)(&DAT_00b6f344 + iVar2);
      fStack_14 = pfVar3[1] - *(float *)(&DAT_00b6f348 + iVar2);
    }
    iVar2 = FUN_0050ae90();
    if (iVar2 == 0) {
      iVar2 = *(int *)(&DAT_00b6f3b8 + (uint)DAT_00b6f081 * 0x238);
      if (*(int *)(iVar2 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar2 + 0x14));
      }
      fStack_18 = *(float *)(*(int *)(iVar2 + 0x14) + 0x10);
      fStack_14 = *(float *)(*(int *)(iVar2 + 0x14) + 0x14);
      FUN_0059c910();
    }
    fVar5 = (float10)fpatan(-(float10)fStack_18,(float10)fStack_14);
    fVar4 = (float10)fsin(fVar5);
    DAT_00ba830c = (float)fVar4;
    fVar4 = (float10)fcos(fVar5);
    DAT_00ba8308 = (float)fVar4;
    _DAT_00ba8310 = (float)fVar5;
    return;
  }
  if (DAT_00b6f03c == 0) {
    fVar4 = (float10)_DAT_00b6f038;
  }
  else {
    fVar4 = (float10)fpatan(-(float10)*(float *)(DAT_00b6f03c + 0x10),
                            (float10)*(float *)(DAT_00b6f03c + 0x14));
  }
  _DAT_00ba8310 = (float)fVar4;
  fVar5 = (float10)fsin(fVar4);
  DAT_00ba830c = (float)fVar5;
  fVar4 = (float10)fcos(fVar4);
  DAT_00ba8308 = (float)fVar4;
  return;
}

