/*
 * Decompiled function
 * Entry address: 0x5725b0
 * Signature: undefined FUN_005725b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 */

float10 FUN_005725b0(int param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  undefined4 uStack_4;
  
  fVar2 = (float10)0.0;
  uStack_4 = 0.0;
  if (*(short *)(param_2 + 0x16) < *(short *)(param_1 + 0x10)) {
    iVar1 = (int)*(short *)(param_1 + 0x10) - (int)*(short *)(param_2 + 0x16);
  }
  else {
    if (*(short *)(param_2 + 0x10) <= *(short *)(param_1 + 0x16)) goto LAB_00572608;
    iVar1 = (int)*(short *)(param_2 + 0x10) - (int)*(short *)(param_1 + 0x16);
  }
  uStack_4 = (float)iVar1;
LAB_00572608:
  if (*(short *)(param_2 + 0x18) < *(short *)(param_1 + 0x12)) {
    fVar2 = (float10)((int)*(short *)(param_1 + 0x12) - (int)*(short *)(param_2 + 0x18));
    return SQRT((float10)uStack_4 * (float10)uStack_4 + fVar2 * fVar2);
  }
  if (*(short *)(param_1 + 0x18) < *(short *)(param_2 + 0x12)) {
    fVar2 = (float10)((int)*(short *)(param_2 + 0x12) - (int)*(short *)(param_1 + 0x18));
  }
  return SQRT((float10)uStack_4 * (float10)uStack_4 + fVar2 * fVar2);
}

