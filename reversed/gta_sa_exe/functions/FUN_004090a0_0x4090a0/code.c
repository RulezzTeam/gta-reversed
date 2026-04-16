/*
 * Decompiled function
 * Entry address: 0x4090a0
 * Signature: undefined FUN_004090a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: float | float
 */

void FUN_004090a0(void)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_10;
  
  if (DAT_00b6f03c == 0) {
    pfVar4 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar4 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar1 = pfVar4[1];
  FUN_008219f0((double)(*pfVar4 * 0.02 + 60.0));
  FUN_008219f0((double)(fVar1 * 0.02 + 60.0));
  uStack_10 = 0;
  do {
    uVar9 = 0;
    uVar6 = ((int)uStack_10 < 1) - 1 & uStack_10;
    do {
      uVar7 = uVar6;
      if (0x76 < (int)uVar6) {
        uVar7 = 0x77;
      }
      uVar8 = ((int)uVar9 < 1) - 1 & uVar9;
      uVar5 = uVar8;
      if (0x76 < (int)uVar8) {
        uVar5 = 0x77;
      }
      piVar2 = (int *)(&DAT_00b7d0b8)[(uVar5 * 0x78 + uVar7) * 2];
      while (piVar2 != (int *)0x0) {
        piVar3 = (int *)*piVar2;
        piVar2 = (int *)piVar2[1];
        if ((piVar3[7] & 0x2400U) == 0) {
          (**(code **)(*piVar3 + 0x20))();
        }
      }
      piVar2 = (int *)(&DAT_00b992c0)[((uVar9 & 0xf) * 0x10 + (uStack_10 & 0xf)) * 3];
      while (piVar2 != (int *)0x0) {
        piVar3 = (int *)*piVar2;
        piVar2 = (int *)piVar2[1];
        if ((piVar3[7] & 0x2400U) == 0) {
          (**(code **)(*piVar3 + 0x20))();
        }
      }
      uVar7 = uVar6;
      if (0x76 < (int)uVar6) {
        uVar7 = 0x77;
      }
      if (0x76 < (int)uVar8) {
        uVar8 = 0x77;
      }
      piVar2 = (int *)(&DAT_00b7d0bc)[(uVar8 * 0x78 + uVar7) * 2];
      while (piVar2 != (int *)0x0) {
        piVar3 = (int *)*piVar2;
        piVar2 = (int *)piVar2[1];
        if ((piVar3[7] & 0x2400U) == 0) {
          (**(code **)(*piVar3 + 0x20))();
        }
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < 0x78);
    uStack_10 = uStack_10 + 1;
  } while ((int)uStack_10 < 0x78);
  return;
}

