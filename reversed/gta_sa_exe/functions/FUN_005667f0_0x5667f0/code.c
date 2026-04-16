/*
 * Decompiled function
 * Entry address: 0x5667f0
 * Signature: undefined FUN_005667f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005df100 @ 0x5df100 | (global)
 * CALLEE: FUN_00610f20 @ 0x610f20 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 */

void FUN_005667f0(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar5 = DAT_00b74490;
  iVar1 = DAT_00b74490[2];
  iVar10 = 0;
  if (0 < iVar1) {
    iVar8 = 0;
    do {
      if ((((-1 < *(char *)(iVar10 + piVar5[1])) && (iVar9 = *piVar5 + iVar8, iVar9 != 0)) &&
          (cVar6 = FUN_005df8f0(), cVar6 == '\0')) && (cVar6 = FUN_005df100(), cVar6 != '\0')) {
        if (*(int *)(iVar9 + 0x14) == 0) {
          pfVar7 = (float *)(iVar9 + 4);
        }
        else {
          pfVar7 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
        }
        fVar2 = *pfVar7;
        fVar3 = pfVar7[1];
        fVar4 = pfVar7[2];
        if ((((param_1 <= fVar2) && (fVar2 < param_4 != (fVar2 == param_4))) &&
            ((param_2 <= fVar3 && ((fVar3 < param_5 != (fVar3 == param_5) && (param_3 <= fVar4))))))
           && (fVar4 < param_6 != (fVar4 == param_6))) {
          FUN_00610f20(iVar9);
        }
      }
      iVar10 = iVar10 + 1;
      iVar8 = iVar8 + 0x7c4;
    } while (iVar10 < iVar1);
  }
  return;
}

