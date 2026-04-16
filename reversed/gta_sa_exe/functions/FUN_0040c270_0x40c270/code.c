/*
 * Decompiled function
 * Entry address: 0x40c270
 * Signature: undefined FUN_0040c270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0052cee0 @ 0x52cee0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040c270(undefined4 *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,undefined4 param_9)

{
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  undefined1 *puVar8;
  float *pfVar9;
  int *piVar10;
  int *piVar11;
  
  piVar2 = (int *)*param_1;
  while (piVar2 != (int *)0x0) {
    piVar3 = (int *)*piVar2;
    piVar2 = (int *)piVar2[1];
    if ((short)piVar3[0xb] != DAT_00b7cd78) {
      *(short *)(piVar3 + 0xb) = DAT_00b7cd78;
      if (((((&DAT_008e4cd0)[*(short *)((int)piVar3 + 0x22) * 0x14] != '\x01') &&
           (uVar4 = piVar3[7], (uVar4 & 0x400) == 0)) &&
          ((*(byte *)((int)piVar3 + 0x2f) == DAT_00b72914 || (*(byte *)((int)piVar3 + 0x2f) == 0xd))
          )) && (((uVar4 & 0x80000) == 0 && ((char)uVar4 < '\0')))) {
        piVar5 = (int *)(&DAT_00a9b0c8)[*(short *)((int)piVar3 + 0x22)];
        puVar8 = (undefined1 *)(**(code **)(*piVar5 + 0x14))();
        if ((puVar8 == (undefined1 *)0x0) ||
           (cVar7 = FUN_0052cee0(*puVar8,puVar8[1]), cVar7 != '\0')) {
          param_1 = (undefined4 *)
                    (_DAT_00b6f118 * (float)piVar5[6] * _DAT_00b6f118 * (float)piVar5[6]);
          if (param_8 * param_8 < (float)param_1) {
            param_1 = (undefined4 *)(param_8 * param_8);
          }
          iVar6 = piVar3[5];
          pfVar9 = (float *)(iVar6 + 0x30);
          if (iVar6 == 0) {
            pfVar9 = (float *)(piVar3 + 1);
          }
          if (param_4 < *pfVar9) {
            pfVar9 = (float *)(iVar6 + 0x30);
            if (iVar6 == 0) {
              pfVar9 = (float *)(piVar3 + 1);
            }
            if (*pfVar9 < param_6) {
              piVar10 = (int *)(iVar6 + 0x30);
              if (iVar6 == 0) {
                piVar10 = piVar3 + 1;
              }
              if (param_5 < (float)piVar10[1]) {
                piVar10 = (int *)(iVar6 + 0x30);
                if (iVar6 == 0) {
                  piVar10 = piVar3 + 1;
                }
                if ((float)piVar10[1] < param_7) {
                  pfVar9 = (float *)(iVar6 + 0x30);
                  piVar10 = (int *)(iVar6 + 0x30);
                  if (iVar6 == 0) {
                    pfVar9 = (float *)(piVar3 + 1);
                    pfVar1 = (float *)(piVar3 + 1);
                    piVar10 = piVar3 + 1;
                    piVar11 = piVar3 + 1;
                  }
                  else {
                    pfVar1 = (float *)(iVar6 + 0x30);
                    piVar11 = (int *)(iVar6 + 0x30);
                  }
                  if ((param_2 - *pfVar9) * (param_2 - *pfVar1) +
                      (param_3 - (float)piVar10[1]) * (param_3 - (float)piVar11[1]) < (float)param_1
                     ) {
                    if ((piVar5[7] != 0) && (piVar3[6] == 0)) {
                      (**(code **)(*piVar3 + 0x1c))();
                    }
                    FUN_004087e0((int)*(short *)((int)piVar3 + 0x22),param_9);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

