/*
 * Decompiled function
 * Entry address: 0x5f1670
 * Signature: undefined FUN_005f1670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_005f1670(undefined4 param_1,int param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fStack_24 = *(float *)(param_2 + 0x24);
  fStack_20 = *(float *)(param_2 + 0x28);
  fStack_1c = *(float *)(param_2 + 0x2c);
  iVar3 = 0;
  pfVar4 = (float *)(param_2 + 8);
  pfVar5 = param_3;
  do {
    fVar1 = pfVar4[-2];
    fVar2 = pfVar4[-1];
    FUN_0059c910();
    *pfVar5 = fVar2 - fStack_20;
    pfVar5[1] = -(fVar1 - fStack_24);
    pfVar5[2] = 0.0;
    iVar3 = iVar3 + 1;
    *(float *)(param_4 + -4 + iVar3 * 4) =
         -(fStack_24 * *pfVar5 +
          fStack_20 * pfVar5[1] + fStack_1c * *(float *)((int)pfVar4 + ((int)param_3 - param_2)));
    fStack_24 = pfVar4[-2];
    fStack_20 = pfVar4[-1];
    fStack_1c = *pfVar4;
    pfVar4 = pfVar4 + 3;
    pfVar5 = pfVar5 + 3;
  } while (iVar3 < 4);
  return;
}

