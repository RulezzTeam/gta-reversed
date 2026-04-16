/*
 * Decompiled function
 * Entry address: 0x493360
 * Signature: undefined FUN_00493360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004839a0 @ 0x4839a0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00493360(undefined4 param_1,float param_2,float param_3,undefined4 param_4,float param_5,
                 float param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  iVar4 = FUN_004839a0(param_1,2);
  if (-1 < iVar4) {
    fVar2 = ((float)(&DAT_00a94d7c)[iVar4 * 0x1f] - param_2) *
            ((float)(&DAT_00a94d7c)[iVar4 * 0x1f] - param_2) +
            ((float)(&DAT_00a94d80)[iVar4 * 0x1f] - param_3) *
            ((float)(&DAT_00a94d80)[iVar4 * 0x1f] - param_3);
    (&DAT_00a94d90)[iVar4 * 0x1f] = param_2;
    (&DAT_00a94d94)[iVar4 * 0x1f] = param_3;
    (&DAT_00a94d98)[iVar4 * 0x1f] = param_4;
    (&DAT_00a94d9c)[iVar4 * 0x1f] = param_5;
    (&DAT_00a94da4)[iVar4 * 0x1f] = param_7;
    fVar3 = ((float)(&DAT_00a94d7c)[iVar4 * 0x1f] - param_5) *
            ((float)(&DAT_00a94d7c)[iVar4 * 0x1f] - param_5) +
            ((float)(&DAT_00a94d80)[iVar4 * 0x1f] - param_6) *
            ((float)(&DAT_00a94d80)[iVar4 * 0x1f] - param_6);
    (&DAT_00a94da0)[iVar4 * 0x1f] = param_6;
    if (fVar2 < fVar3 == (fVar2 == fVar3)) {
      (&DAT_00a94d6b)[iVar4 * 0x7c] = 0x82;
    }
    else {
      (&DAT_00a94d6b)[iVar4 * 0x7c] = 0x81;
    }
    piVar1 = &DAT_00a94db0 + iVar4 * 0x1f;
    (&DAT_00a94da8)[iVar4 * 0x1f] = param_8;
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = 0;
  }
  return;
}

