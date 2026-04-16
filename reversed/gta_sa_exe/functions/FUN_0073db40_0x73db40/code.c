/*
 * Decompiled function
 * Entry address: 0x73db40
 * Signature: undefined FUN_0073db40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e3b60 @ 0x5e3b60 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_0073a280 @ 0x73a280 | (global)
 * CALLEE: FUN_004e69f0 @ 0x4e69f0 | (global)
 * CALLEE: FUN_0073a2b0 @ 0x73a2b0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_00685700 @ 0x685700 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_00743d70 @ 0x743d70 | (global)
 * CALLEE: FUN_0073aeb0 @ 0x73aeb0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

void FUN_0073db40(int param_1)

{
  float fVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *in_ECX;
  
  if (param_1 == 0) {
    iVar6 = *in_ECX;
    uVar4 = 1;
  }
  else {
    uVar4 = FUN_005e3b60(*in_ECX);
    iVar6 = *in_ECX;
  }
  piVar5 = (int *)FUN_00743c60(iVar6,uVar4);
  switch(in_ECX[1]) {
  case 1:
    if ((param_1 != 0) && ((*in_ECX == 0x1b || (*in_ECX == 0x19)))) {
      uVar3 = FUN_0073a280(*(uint *)(param_1 + 0x46c) >> 0x1a & 0xffffff01);
      if ((uVar3 != 0) &&
         ((DAT_00b7cb78 < in_ECX[4] + (uint)uVar3 && (in_ECX[4] + (uint)uVar3 <= DAT_00b7cb84)))) {
        FUN_004e69f0(0x92);
      }
      uVar3 = FUN_0073a2b0(*(uint *)(param_1 + 0x46c) >> 0x1a & 0xffffff01);
      if (((uVar3 != 0) && (DAT_00b7cb78 < in_ECX[4] + (uint)uVar3)) &&
         (in_ECX[4] + (uint)uVar3 <= DAT_00b7cb84)) {
        FUN_004e69f0(0x93);
      }
    }
    if ((uint)in_ECX[4] < DAT_00b7cb84) {
      if ((*piVar5 != 0) && (in_ECX[3] == 0)) {
        in_ECX[1] = 3;
        return;
      }
      in_ECX[1] = 0;
      return;
    }
    break;
  case 2:
    if ((param_1 != 0) && (*in_ECX < 0x2f)) {
      if ((((uint)piVar5[6] >> 0xc & 1) == 0) ||
         (((&DAT_00b7cee5)[(uint)DAT_00b7cd74 * 400] != '\0' &&
          (cVar2 = FUN_005df8f0(), cVar2 != '\0')))) {
LAB_0073de09:
        iVar7 = FUN_00743d70();
        iVar6 = in_ECX[4];
        uVar3 = FUN_0073a280(*(uint *)(param_1 + 0x46c) >> 0x1a & 0xffffff01);
        if (((uVar3 != 0) && (uVar8 = (uint)uVar3 + (iVar6 - iVar7), DAT_00b7cb78 < uVar8)) &&
           (uVar8 <= DAT_00b7cb84)) {
          FUN_004e69f0(0x92);
        }
        uVar3 = FUN_0073a2b0(*(uint *)(param_1 + 0x46c) >> 0x1a & 0xffffff01);
        if (((uVar3 != 0) && (uVar8 = (uint)uVar3 + (iVar6 - iVar7), DAT_00b7cb78 < uVar8)) &&
           (uVar8 <= DAT_00b7cb84)) {
          FUN_004e69f0(0x93);
        }
      }
      else {
        iVar6 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),
                             -(((uint)piVar5[6] >> 0xc & 1) != 0) & 0xe2);
        if (iVar6 == 0) {
          uVar4 = FUN_00685700();
          iVar6 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),uVar4);
        }
        iVar7 = FUN_00600f70();
        if (iVar6 == 0) {
          if (iVar7 == 0) goto LAB_0073de09;
          if ((uint)in_ECX[4] < DAT_00b7cb84) {
            in_ECX[4] = DAT_00b7cb84;
          }
        }
        else {
          uVar3 = FUN_0073a280(*(uint *)(param_1 + 0x46c) >> 0x1a & 0xffffff01);
          fVar1 = (float)uVar3 * 0.001;
          if ((fVar1 < *(float *)(iVar6 + 0x20) != (fVar1 == *(float *)(iVar6 + 0x20))) &&
             (*(float *)(iVar6 + 0x20) - *(float *)(iVar6 + 0x28) < fVar1)) {
            FUN_004e69f0(0x92);
          }
          uVar3 = FUN_0073a2b0(*(uint *)(param_1 + 0x46c) >> 0x1a & 0xffffff01);
          fVar1 = (float)uVar3 * 0.001;
          if ((fVar1 < *(float *)(iVar6 + 0x20) != (fVar1 == *(float *)(iVar6 + 0x20))) &&
             (*(float *)(iVar6 + 0x20) - *(float *)(iVar6 + 0x28) < fVar1)) {
            FUN_004e69f0(0x93);
          }
          if (((uint)in_ECX[4] < DAT_00b7cb84) &&
             (*(float *)(iVar6 + 0x20) / *(float *)(*(int *)(iVar6 + 0x14) + 0x10) < 0.9)) {
            in_ECX[4] = DAT_00b7cb84;
          }
        }
      }
    }
    if ((uint)in_ECX[4] < DAT_00b7cb84) {
      FUN_0073aeb0(param_1);
      in_ECX[1] = 0;
    }
    if ((in_ECX[6] != 0) && (*in_ECX != 0x12)) {
      FUN_004aa3f0();
      in_ECX[6] = 0;
      return;
    }
    break;
  case 4:
    in_ECX[1] = 0;
  default:
    if ((in_ECX[6] != 0) && (*in_ECX != 0x12)) {
      FUN_004aa3f0();
      in_ECX[6] = 0;
    }
  }
  return;
}

