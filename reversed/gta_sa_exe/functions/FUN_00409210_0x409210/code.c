/*
 * Decompiled function
 * Entry address: 0x409210
 * Signature: undefined FUN_00409210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: float * | float
 * TYPE: uint | uint
 */

void FUN_00409210(float *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  FUN_008219f0((double)(*param_1 * 0.02 + 60.0));
  iVar3 = FUN_00821b40();
  FUN_008219f0((double)(param_1[1] * 0.02 + 60.0));
  iVar4 = FUN_00821b40();
  param_1 = (float *)0x0;
  do {
    uVar9 = 0;
    do {
      if ((ABS((float)(iVar3 - (int)param_1)) < 3.0 == (ABS((float)(iVar3 - (int)param_1)) == 3.0))
         && (ABS((float)(int)(iVar4 - uVar9)) < 3.0 == (ABS((float)(int)(iVar4 - uVar9)) == 3.0))) {
        uVar5 = ((int)param_1 < 1) - 1 & (uint)param_1;
        uVar7 = uVar5;
        if (0x76 < (int)uVar5) {
          uVar7 = 0x77;
        }
        uVar8 = ((int)uVar9 < 1) - 1 & uVar9;
        uVar6 = uVar8;
        if (0x76 < (int)uVar8) {
          uVar6 = 0x77;
        }
        piVar1 = (int *)(&DAT_00b7d0b8)[(uVar6 * 0x78 + uVar7) * 2];
        while (piVar1 != (int *)0x0) {
          piVar2 = (int *)*piVar1;
          piVar1 = (int *)piVar1[1];
          if ((piVar2[7] & 0x2400U) == 0) {
            (**(code **)(*piVar2 + 0x20))();
          }
        }
        piVar1 = (int *)(&DAT_00b992c0)[((uVar9 & 0xf) * 0x10 + ((uint)param_1 & 0xf)) * 3];
        while (piVar1 != (int *)0x0) {
          piVar2 = (int *)*piVar1;
          piVar1 = (int *)piVar1[1];
          if ((piVar2[7] & 0x2400U) == 0) {
            (**(code **)(*piVar2 + 0x20))();
          }
        }
        if (0x76 < (int)uVar5) {
          uVar5 = 0x77;
        }
        if (0x76 < (int)uVar8) {
          uVar8 = 0x77;
        }
        piVar1 = (int *)(&DAT_00b7d0bc)[(uVar8 * 0x78 + uVar5) * 2];
        while (piVar1 != (int *)0x0) {
          piVar2 = (int *)*piVar1;
          piVar1 = (int *)piVar1[1];
          if ((piVar2[7] & 0x2400U) == 0) {
            (**(code **)(*piVar2 + 0x20))();
          }
        }
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < 0x78);
    param_1 = (float *)((int)param_1 + 1);
  } while ((int)param_1 < 0x78);
  return;
}

