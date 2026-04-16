/*
 * Decompiled function
 * Entry address: 0x5a1980
 * Signature: undefined FUN_005a1980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005a1980(float param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iStack_10;
  int iStack_8;
  
  piVar7 = DAT_00b7449c;
  iVar5 = DAT_00b7449c[2];
  iStack_8 = 0;
  if (0 < iVar5) {
    iStack_10 = 0;
    do {
      if (((-1 < *(char *)(iStack_8 + piVar7[1])) &&
          (puVar10 = (undefined4 *)(*piVar7 + iStack_10), puVar10 != (undefined4 *)0x0)) &&
         (*(char *)(puVar10 + 0x4f) == '\x03')) {
        iVar6 = puVar10[5];
        pfVar1 = (float *)(iVar6 + 0x30);
        puVar2 = (undefined4 *)(iVar6 + 0x30);
        puVar9 = (undefined4 *)(iVar6 + 0x30);
        if (iVar6 == 0) {
          pfVar1 = (float *)(puVar10 + 1);
          pfVar3 = (float *)(puVar10 + 1);
          puVar2 = puVar10 + 1;
          puVar4 = puVar10 + 1;
          puVar9 = puVar10 + 1;
          puVar8 = puVar10 + 1;
        }
        else {
          pfVar3 = (float *)(iVar6 + 0x30);
          puVar4 = (undefined4 *)(iVar6 + 0x30);
          puVar8 = (undefined4 *)(iVar6 + 0x30);
        }
        if ((param_1 - *pfVar3) * (param_1 - *pfVar1) +
            (param_2 - (float)puVar2[1]) * (param_2 - (float)puVar4[1]) +
            (param_3 - (float)puVar9[2]) * (param_3 - (float)puVar8[2]) < param_4 * param_4) {
          FUN_00563280(puVar10);
          (**(code **)*puVar10)(1);
        }
      }
      iStack_8 = iStack_8 + 1;
      iStack_10 = iStack_10 + 0x19c;
    } while (iStack_8 < iVar5);
  }
  return;
}

