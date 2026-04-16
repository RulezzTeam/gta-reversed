/*
 * Decompiled function
 * Entry address: 0x603570
 * Signature: undefined FUN_00603570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006f9f60 @ 0x6f9f60 | (global)
 * CALLEE: FUN_0059aed0 @ 0x59aed0 | (global)
 * CALLEE: FUN_005ea220 @ 0x5ea220 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 */

int FUN_00603570(float *param_1)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fStack_64;
  int iStack_60;
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = DAT_00b74490;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e878;
  pvStack_c = ExceptionList;
  iVar9 = DAT_00b74490[2];
  iStack_60 = 0;
  fStack_64 = 3.4028235e+38;
  iVar10 = 0;
  if (iVar9 != 0) {
    iVar4 = iVar9 * 0x7c4;
    ExceptionList = &pvStack_c;
    do {
      iVar9 = iVar9 + -1;
      iVar4 = iVar4 + -0x7c4;
      if ((((*(byte *)(piVar2[1] + iVar9) & 0x80) == 0) && (iVar10 = *piVar2 + iVar4, iVar10 != 0))
         && ((piVar5 = (int *)FUN_00681720(), piVar5 == (int *)0x0 ||
             (iVar6 = (**(code **)(*piVar5 + 0x10))(), iVar6 != 0xe9)))) {
        if (*(int *)(iVar10 + 0x14) == 0) {
          pfVar7 = (float *)(iVar10 + 4);
        }
        else {
          pfVar7 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
        }
        fVar1 = (*param_1 - *pfVar7) * (*param_1 - *pfVar7) +
                (param_1[1] - pfVar7[1]) * (param_1[1] - pfVar7[1]) +
                (param_1[2] - pfVar7[2]) * (param_1[2] - pfVar7[2]);
        if (fVar1 < fStack_64) {
          iVar6 = FUN_006f9f60(param_1);
          if ((&DAT_00c3a220)[iVar6 * 0x24] != '\0') {
            iVar8 = 0;
            do {
              if ((int)*(short *)(iVar10 + 0x22) == (&DAT_00c3a200)[iVar6 * 9 + iVar8])
              goto LAB_006036ac;
              iVar8 = iVar8 + 1;
            } while (iVar8 < 4);
            if ((&DAT_00c3a220)[iVar6 * 0x24] != '\0') {
              iVar8 = 0;
              do {
                if (((&DAT_00c3a200)[iVar6 * 9 + iVar8] == -2) &&
                   ((&DAT_00c3a210)[iVar6 * 9 + iVar8] == *(int *)(iVar10 + 0x598)))
                goto LAB_006036ac;
                iVar8 = iVar8 + 1;
              } while (iVar8 < 4);
              goto LAB_006036f7;
            }
          }
LAB_006036ac:
          uStack_14 = 0;
          uStack_10 = 0;
          uStack_4 = 0;
          FUN_0059aed0(0x3f800000);
          cVar3 = FUN_005ea220(param_1,auStack_54,0,iVar10);
          if (cVar3 != '\0') {
            fStack_64 = fVar1;
            iStack_60 = iVar10;
          }
          uStack_4 = 0xffffffff;
          FUN_0059acd0();
        }
      }
LAB_006036f7:
      iVar10 = iStack_60;
    } while (iVar9 != 0);
  }
  ExceptionList = pvStack_c;
  return iVar10;
}

