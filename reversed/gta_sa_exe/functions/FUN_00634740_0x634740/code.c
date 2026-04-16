/*
 * Decompiled function
 * Entry address: 0x634740
 * Signature: undefined FUN_00634740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059aed0 @ 0x59aed0 | (global)
 * CALLEE: FUN_005ee190 @ 0x5ee190 | (global)
 * CALLEE: FUN_005ebb00 @ 0x5ebb00 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: char | char
 */

float * FUN_00634740(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 uVar8;
  float fStack_5c;
  float *pfStack_58;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008408b8;
  pvStack_c = ExceptionList;
  pfStack_58 = (float *)0x0;
  fStack_5c = 3.4028235e+38;
  pfVar7 = (float *)&DAT_00c3ab00;
  puVar6 = &DAT_00c3a200;
  iVar5 = 0;
  ExceptionList = &pvStack_c;
  do {
    if ((&DAT_00c3a1a0)[iVar5] != '\0') {
      if (*(char *)(puVar6 + 8) == '\0') {
LAB_006347ca:
        if (*(int *)(param_1 + 0x14) == 0) {
          pfVar4 = (float *)(param_1 + 4);
        }
        else {
          pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
        }
        fVar1 = (*pfVar4 - *pfVar7) * (*pfVar4 - *pfVar7) +
                (pfVar4[1] - pfVar7[1]) * (pfVar4[1] - pfVar7[1]) +
                (pfVar4[2] - pfVar7[2]) * (pfVar4[2] - pfVar7[2]);
        if (fVar1 < fStack_5c) {
          uStack_4 = 0;
          FUN_0059aed0(0x3f800000);
          uVar8 = 0;
          pfVar4 = pfVar7;
          FUN_005ee190(pfVar7,0);
          cVar2 = FUN_005ebb00(pfVar4,uVar8);
          if (cVar2 != '\0') {
            fStack_5c = fVar1;
            pfStack_58 = pfVar7;
          }
          uStack_4 = 0xffffffff;
          FUN_0059acd0();
        }
      }
      else {
        iVar3 = 0;
        do {
          if ((int)*(short *)(param_1 + 0x22) == puVar6[iVar3]) goto LAB_006347ca;
          iVar3 = iVar3 + 1;
        } while (iVar3 < 4);
        iVar3 = 0;
        do {
          if ((puVar6[iVar3] == -2) && (puVar6[iVar3 + 4] == *(int *)(param_1 + 0x598)))
          goto LAB_006347ca;
          iVar3 = iVar3 + 1;
        } while (iVar3 < 4);
      }
    }
    puVar6 = puVar6 + 9;
    iVar5 = iVar5 + 1;
    pfVar7 = pfVar7 + 0x10;
    if (0xc3aaff < (int)puVar6) {
      ExceptionList = pvStack_c;
      return pfStack_58;
    }
  } while( true );
}

