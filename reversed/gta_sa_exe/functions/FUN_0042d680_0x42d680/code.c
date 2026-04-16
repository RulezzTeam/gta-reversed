/*
 * Decompiled function
 * Entry address: 0x42d680
 * Signature: undefined FUN_0042d680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: FUN_00426350 @ 0x426350 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_0042d680(undefined4 *param_1,int param_2,int param_3,float param_4,float param_5,
                 float param_6,float param_7,undefined4 param_8,undefined4 param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fStack_c;
  float fStack_8;
  
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    if (((*(short *)(iVar2 + 0x2c) != DAT_00b7cd78) && ((*(byte *)(iVar2 + 0x1c) & 1) != 0)) &&
       (iVar2 != param_3)) {
      *(short *)(iVar2 + 0x2c) = DAT_00b7cd78;
      FUN_00534250(&fStack_c);
      if (((param_4 < fStack_c) && (fStack_c < param_6)) &&
         ((param_5 < fStack_8 && (fStack_8 < param_7)))) {
        iVar7 = *(int *)(iVar2 + 0x14);
        iVar6 = iVar7 + 0x30;
        if (iVar7 == 0) {
          iVar6 = iVar2 + 4;
        }
        iVar3 = *(int *)(param_2 + 0x14);
        iVar5 = iVar3 + 0x30;
        if (iVar3 == 0) {
          iVar5 = param_2 + 4;
        }
        if (0.0 <= *(float *)(iVar6 + 8) - *(float *)(iVar5 + 8)) {
          if (iVar7 == 0) {
            iVar7 = iVar2 + 4;
          }
          else {
            iVar7 = iVar7 + 0x30;
          }
          iVar6 = iVar3 + 0x30;
          if (iVar3 == 0) {
            iVar6 = param_2 + 4;
          }
          fVar4 = *(float *)(iVar7 + 8) - *(float *)(iVar6 + 8);
        }
        else {
          if (iVar7 == 0) {
            iVar7 = iVar2 + 4;
          }
          else {
            iVar7 = iVar7 + 0x30;
          }
          iVar6 = iVar3 + 0x30;
          if (iVar3 == 0) {
            iVar6 = param_2 + 4;
          }
          fVar4 = -(*(float *)(iVar7 + 8) - *(float *)(iVar6 + 8));
        }
        if (((fVar4 < 8.0) && (iVar2 != param_2)) &&
           (((*(byte *)(param_2 + 0x42b) & 8) == 0 || ((*(byte *)(iVar2 + 0x42b) & 8) == 0)))) {
          FUN_00426350(iVar2,param_2,param_8,param_9);
        }
      }
    }
  }
  return;
}

