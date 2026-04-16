/*
 * Decompiled function
 * Entry address: 0x415730
 * Signature: undefined FUN_00415730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004156d0 @ 0x4156d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_00415730(float *param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  uint in_ECX;
  char cVar9;
  undefined4 uStack_4;
  
  iVar8 = FUN_004156d0(param_3);
  if (iVar8 == 0) {
    fVar1 = (param_4[5] - param_4[2]) * (param_1[1] - param_4[1]) -
            (param_1[2] - param_4[2]) * (param_4[4] - param_4[1]);
    fVar2 = (param_4[8] - param_4[5]) * (param_1[1] - param_4[4]) -
            (param_4[7] - param_4[4]) * (param_1[2] - param_4[5]);
    fVar3 = (param_4[2] - param_4[8]) * (param_1[1] - param_4[7]);
    fVar4 = param_1[2] - param_4[8];
    fVar5 = param_4[1] - param_4[7];
LAB_004157dc:
    cVar9 = 0.0 <= fVar2;
    uStack_4 = (uint)(0.0 <= fVar1);
    if (0.0 <= fVar3 - fVar5 * fVar4) {
      uVar6 = uStack_4;
      cVar7 = '\x01';
      goto LAB_0041592f;
    }
  }
  else {
    if (iVar8 != 2) {
      if (iVar8 != 4) {
        uStack_4._2_1_ = (char)(in_ECX >> 0x10);
        uStack_4._1_1_ = (char)(in_ECX >> 8);
        cVar9 = uStack_4._1_1_;
        uVar6 = in_ECX;
        cVar7 = uStack_4._2_1_;
        goto LAB_0041592f;
      }
      fVar1 = (param_4[4] - param_4[1]) * (*param_1 - *param_4) -
              (param_4[3] - *param_4) * (param_1[1] - param_4[1]);
      fVar2 = (param_4[7] - param_4[4]) * (*param_1 - param_4[3]) -
              (param_4[6] - param_4[3]) * (param_1[1] - param_4[4]);
      fVar3 = (param_4[1] - param_4[7]) * (*param_1 - param_4[6]);
      fVar4 = param_1[1] - param_4[7];
      fVar5 = *param_4 - param_4[6];
      goto LAB_004157dc;
    }
    fVar1 = (param_4[5] - param_4[2]) * (*param_1 - *param_4) -
            (param_4[3] - *param_4) * (param_1[2] - param_4[2]);
    uStack_4 = (uint)(fVar1 < 0.0 != (fVar1 == 0.0));
    fVar1 = (*param_1 - param_4[3]) * (param_4[8] - param_4[5]) -
            (param_4[6] - param_4[3]) * (param_1[2] - param_4[5]);
    cVar9 = fVar1 < 0.0 != (fVar1 == 0.0);
    fVar1 = (param_4[2] - param_4[8]) * (*param_1 - param_4[6]) -
            (*param_4 - param_4[6]) * (param_1[2] - param_4[8]);
    if (fVar1 < 0.0 != (fVar1 == 0.0)) {
      cVar7 = '\x01';
      uVar6 = uStack_4;
      goto LAB_0041592f;
    }
  }
  uVar6 = uStack_4;
  cVar7 = '\0';
LAB_0041592f:
  uStack_4 = uVar6;
  if (((char)uStack_4 == cVar9) && ((char)uStack_4 == cVar7)) {
    return 1;
  }
  return 0;
}

