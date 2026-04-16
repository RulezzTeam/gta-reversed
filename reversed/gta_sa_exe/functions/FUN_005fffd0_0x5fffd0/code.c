/*
 * Decompiled function
 * Entry address: 0x5fffd0
 * Signature: undefined FUN_005fffd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005334f0 @ 0x5334f0 | (global)
 * CALLEE: FUN_006f9f60 @ 0x6f9f60 | (global)
 * CALLEE: FUN_005ee190 @ 0x5ee190 | (global)
 * CALLEE: FUN_005ebb00 @ 0x5ebb00 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059aed0 @ 0x59aed0 | (global)
 * CALLEE: FUN_005ea220 @ 0x5ea220 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_005fffd0(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e708;
  pvStack_c = ExceptionList;
  uVar7 = (uint)*(byte *)(param_1 + 0xd);
  if (0.2 <= DAT_00c81324) {
    if (uVar7 == 4) goto LAB_0060002d;
    if (0.2 <= DAT_00c81324) {
      return;
    }
  }
  if (uVar7 == 4) {
    return;
  }
LAB_0060002d:
  if (param_2 == 0) {
    fStack_60 = *param_1;
    fStack_5c = param_1[1];
    fStack_58 = param_1[2];
    ExceptionList = &pvStack_c;
  }
  else {
    ExceptionList = &pvStack_c;
    FUN_005334f0(&fStack_60,param_1);
  }
  if (*(int *)(param_3 + 0x14) == 0) {
    pfVar4 = (float *)(param_3 + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(param_3 + 0x14) + 0x30);
  }
  fVar2 = (*pfVar4 - fStack_60) * (*pfVar4 - fStack_60) +
          (pfVar4[1] - fStack_5c) * (pfVar4[1] - fStack_5c) +
          (pfVar4[2] - fStack_58) * (pfVar4[2] - fStack_58);
  if (fVar2 < *(float *)(in_ECX + 0x68 + uVar7 * 4)) {
    if (*(char *)(param_1 + 0xd) == '\a') {
      iVar5 = FUN_006f9f60(param_1);
      fVar1 = (float)(&DAT_00c39ee0)[iVar5];
      if ((0.0 <= fVar1) && (fVar1 * fVar1 <= fVar2)) {
        ExceptionList = pvStack_c;
        return;
      }
    }
    pfVar4 = param_1;
    iVar5 = param_2;
    FUN_005ee190(param_1,param_2);
    cVar3 = FUN_005ebb00(pfVar4,iVar5);
    if (cVar3 != '\0') {
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_4 = 0;
      if (param_2 == 0) {
        FUN_0059aed0(0x3f800000);
      }
      else {
        uVar6 = FUN_00411990();
        FUN_0059bbc0(uVar6);
      }
      cVar3 = FUN_005ea220(param_1,auStack_54,0,param_3);
      if (cVar3 != '\0') {
        *(int *)(in_ECX + 0x18 + uVar7 * 4) = param_2;
        *(float *)(in_ECX + 0x68 + uVar7 * 4) = fVar2;
        *(float **)(in_ECX + 0x40 + uVar7 * 4) = param_1;
      }
      uStack_4 = 0xffffffff;
      FUN_0059acd0();
    }
  }
  ExceptionList = pvStack_c;
  return;
}

