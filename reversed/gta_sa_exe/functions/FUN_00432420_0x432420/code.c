/*
 * Decompiled function
 * Entry address: 0x432420
 * Signature: undefined FUN_00432420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: FUN_00412a80 @ 0x412a80 | (global)
 * CALLEE: FUN_0041ccb0 @ 0x41ccb0 | (global)
 * CALLEE: FUN_0042d0e0 @ 0x42d0e0 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00432420(undefined4 *param_1,int param_2,float param_3,float param_4,float param_5,
                 float param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    if (((iVar2 != param_2) && (*(short *)(iVar2 + 0x2c) != DAT_00b7cd78)) &&
       ((*(byte *)(iVar2 + 0x1c) & 1) != 0)) {
      *(short *)(iVar2 + 0x2c) = DAT_00b7cd78;
      FUN_00534250(&fStack_18);
      if (((param_3 < fStack_18) && (fStack_18 < param_5)) &&
         ((param_4 < fStack_14 && (fStack_14 < param_6)))) {
        iVar7 = *(int *)(param_2 + 0x14);
        iVar4 = iVar7 + 0x30;
        if (iVar7 == 0) {
          iVar4 = param_2 + 4;
        }
        iVar5 = iVar7 + 0x30;
        if (0.0 <= fStack_10 - *(float *)(iVar4 + 8)) {
          if (iVar7 == 0) {
            iVar5 = param_2 + 4;
          }
          fVar3 = fStack_10 - *(float *)(iVar5 + 8);
        }
        else {
          if (iVar7 == 0) {
            iVar5 = param_2 + 4;
          }
          fVar3 = -(fStack_10 - *(float *)(iVar5 + 8));
        }
        if (fVar3 < 10.0) {
          iVar4 = iVar7 + 0x30;
          if (iVar7 == 0) {
            iVar4 = param_2 + 4;
            puVar6 = (undefined4 *)(param_2 + 4);
          }
          else {
            puVar6 = (undefined4 *)(iVar7 + 0x30);
          }
          fVar8 = (float10)FUN_00412a80(*puVar6,*(undefined4 *)(iVar4 + 4),
                                        *(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),
                                        fStack_18,fStack_14);
          iVar4 = *(int *)(param_2 + 0x14) + 0x30;
          if (*(int *)(param_2 + 0x14) == 0) {
            iVar4 = param_2 + 4;
          }
          iVar7 = FUN_0041ccb0(auStack_c);
          fVar3 = fStack_10 - ((float)fVar8 * *(float *)(iVar7 + 8) + *(float *)(iVar4 + 8));
          if (fVar3 < 0.0) {
            fVar3 = -fVar3;
          }
          if (fVar3 < 3.0) {
            FUN_0042d0e0(iVar2,param_2,param_7,param_8);
          }
        }
      }
    }
  }
  return;
}

