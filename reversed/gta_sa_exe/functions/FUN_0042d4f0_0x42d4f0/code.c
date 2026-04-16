/*
 * Decompiled function
 * Entry address: 0x42d4f0
 * Signature: undefined FUN_0042d4f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: FUN_00412a80 @ 0x412a80 | (global)
 * CALLEE: FUN_0041ccb0 @ 0x41ccb0 | (global)
 * CALLEE: FUN_00426220 @ 0x426220 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

void FUN_0042d4f0(undefined4 *param_1,int param_2,float param_3,float param_4,float param_5,
                 float param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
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
    if (*(short *)(iVar2 + 0x2c) != DAT_00b7cd78) {
      *(short *)(iVar2 + 0x2c) = DAT_00b7cd78;
      uVar4 = (uint)*(short *)(iVar2 + 0x22);
      if ((((uVar4 == DAT_008cd57c) || (uVar4 == DAT_008cd580)) || (uVar4 == DAT_008cd584)) &&
         (((FUN_00534250(&fStack_18), param_3 < fStack_18 && (fStack_18 < param_5)) &&
          ((param_4 < fStack_14 && (fStack_14 < param_6)))))) {
        iVar7 = *(int *)(param_2 + 0x14);
        iVar5 = iVar7 + 0x30;
        if (iVar7 == 0) {
          iVar5 = param_2 + 4;
        }
        if (ABS(fStack_10 - *(float *)(iVar5 + 8)) < 10.0) {
          iVar5 = iVar7 + 0x30;
          if (iVar7 == 0) {
            iVar5 = param_2 + 4;
            puVar6 = (undefined4 *)(param_2 + 4);
          }
          else {
            puVar6 = (undefined4 *)(iVar7 + 0x30);
          }
          fVar8 = (float10)FUN_00412a80(*puVar6,*(undefined4 *)(iVar5 + 4),
                                        *(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),
                                        fStack_18,fStack_14);
          iVar5 = *(int *)(param_2 + 0x14) + 0x30;
          if (*(int *)(param_2 + 0x14) == 0) {
            iVar5 = param_2 + 4;
          }
          iVar7 = FUN_0041ccb0(auStack_c);
          fVar3 = fStack_10 - ((float)fVar8 * *(float *)(iVar7 + 8) + *(float *)(iVar5 + 8));
          if (fVar3 < 0.0) {
            fVar3 = -fVar3;
          }
          if (fVar3 < 3.0) {
            FUN_00426220(iVar2,param_2,param_7,param_8);
          }
        }
      }
    }
  }
  return;
}

