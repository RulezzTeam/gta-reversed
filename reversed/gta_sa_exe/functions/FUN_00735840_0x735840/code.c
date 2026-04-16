/*
 * Decompiled function
 * Entry address: 0x735840
 * Signature: undefined FUN_00735840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00751a90 @ 0x751a90 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00735840(undefined4 param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  fStack_14 = param_6;
  if (param_6 < param_5) {
    fStack_14 = param_5;
  }
  if (fStack_14 <= param_7) {
    fStack_14 = param_7;
  }
  uVar6 = 0xffffffff;
  uVar5 = 4;
  if (DAT_00b72914 != 0) {
    uVar5 = 6;
  }
  uVar4 = DAT_00c88708;
  if ((int)uVar5 <= (int)DAT_00c88708) {
    uVar3 = 0;
    fVar1 = fStack_14;
    if (3 < uVar5) {
      uVar4 = 3;
      do {
        if ((float)(&DAT_00c8867c)[uVar3] < fVar1) {
          fVar1 = (float)(&DAT_00c8867c)[uVar3];
          uVar6 = uVar3;
        }
        if ((float)(&DAT_00c88680)[uVar3] < fVar1) {
          uVar6 = uVar4 - 2;
          fVar1 = (float)(&DAT_00c88680)[uVar3];
        }
        if ((float)(&DAT_00c88684)[uVar3] < fVar1) {
          uVar6 = uVar4 - 1;
          fVar1 = (float)(&DAT_00c88684)[uVar3];
        }
        if ((float)(&DAT_00c88688)[uVar3] < fVar1) {
          fVar1 = (float)(&DAT_00c88688)[uVar3];
          uVar6 = uVar4;
        }
        uVar4 = uVar4 + 4;
        uVar3 = uVar3 + 4;
      } while ((int)uVar4 < (int)uVar5);
    }
    for (; uVar4 = uVar6, (int)uVar3 < (int)uVar5; uVar3 = uVar3 + 1) {
      if ((float)(&DAT_00c8867c)[uVar3] < fVar1) {
        fVar1 = (float)(&DAT_00c8867c)[uVar3];
        uVar6 = uVar3;
      }
    }
  }
  if (-1 < (int)uVar4) {
    fStack_10 = param_5;
    fStack_c = param_6;
    fStack_8 = param_7;
    FUN_00751a90((&DAT_00c886f0)[uVar4],&fStack_10);
    iVar2 = *(int *)((&DAT_00c886f0)[uVar4] + 4);
    *(float *)(iVar2 + 0x30) = -param_2;
    *(float *)(iVar2 + 0x34) = -param_3;
    *(float *)(iVar2 + 0x38) = -param_4;
    FUN_007f18a0(iVar2 + 0x10);
    FUN_007f0910(iVar2);
    *(undefined1 *)((&DAT_00c886f0)[uVar4] + 2) = 1;
    (&DAT_00c8867c)[uVar4] = fStack_14;
    DAT_00c88708 = DAT_00c88708 + 1;
    if ((int)uVar5 <= (int)DAT_00c88708) {
      DAT_00c88708 = uVar5;
    }
  }
  return;
}

