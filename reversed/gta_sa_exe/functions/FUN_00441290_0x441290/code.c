/*
 * Decompiled function
 * Entry address: 0x441290
 * Signature: undefined FUN_00441290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_00441290(int param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  iVar2 = (&DAT_00b7cd98)[param_1 * 100];
  if (((((*(uint *)(iVar2 + 0x46c) & 0x100) != 0) &&
       (iVar3 = *(int *)(iVar2 + 0x58c), *(int *)(iVar2 + 0x58c) != 0)) ||
      (iVar3 = iVar2, (*(byte *)(iVar2 + 0x46c) & 1) != 0)) || (iVar2 = FUN_00601110(), iVar2 != 0))
  {
    if (param_4 < 0.0) {
      param_4 = 0.0;
    }
    fStack_18 = *(float *)(iVar3 + 0x44);
    fStack_14 = *(float *)(iVar3 + 0x48);
    fStack_10 = *(float *)(iVar3 + 0x4c);
    fVar1 = fStack_10 * param_4 + param_2 * fStack_18 + param_3 * fStack_14;
    if (fVar1 < 0.0) {
      fStack_18 = fStack_18 - param_2 * fVar1;
      fStack_14 = fStack_14 - param_3 * fVar1;
      fStack_10 = fStack_10 - fVar1 * param_4;
    }
    *(float *)(iVar3 + 0x44) = fStack_18;
    *(float *)(iVar3 + 0x48) = fStack_14;
    *(float *)(iVar3 + 0x4c) = fStack_10;
  }
  return;
}

