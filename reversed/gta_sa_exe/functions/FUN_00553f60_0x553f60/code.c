/*
 * Decompiled function
 * Entry address: 0x553f60
 * Signature: undefined FUN_00553f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00553710 @ 0x553710 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_0071fae0 @ 0x71fae0 | (global)
 * CALLEE: FUN_005534b0 @ 0x5534b0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00553f60(int *param_1,float param_2,float param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  
  iVar6 = (int)param_2;
  piVar5 = param_1;
  iVar2 = param_1[0xc];
  piVar1 = (int *)((int)param_2 + 0x1c);
  fVar3 = *(float *)(*(int *)((int)param_2 + 0x14) + 0x24) + DAT_00b76848;
  param_1 = (int *)0x41a00000;
  fVar4 = _DAT_00b6f118 * *(float *)((int)param_2 + 0x18);
  param_2 = fVar3;
  if (fVar4 < fVar3) {
    param_2 = fVar4;
  }
  uVar8 = piVar5[7];
  if (-1 < (int)uVar8) {
    if ((DAT_00b745c0 == '\0') && ((uVar8 & 0x40000000) != 0)) {
      return 0;
    }
    if ((DAT_00b745c1 == '\0') && ((uVar8 & 0x40000000) == 0)) {
      return 0;
    }
  }
  if (iVar2 == 0) {
    fVar3 = *(float *)(iVar6 + 0x18);
    if (param_2 <= *(float *)(iVar6 + 0x18)) {
      fVar3 = param_2;
    }
    if (150.0 < fVar3) {
      param_1 = (int *)(fVar3 * 0.06666667 + 10.0);
    }
    if ((uVar8 & 0x100) != 0) {
      param_2 = _DAT_008cd804 * param_2;
    }
  }
  if (*piVar1 == 0) {
    if (((iVar2 != 0) && (1 < *(byte *)(iVar2 + 0x34))) &&
       (((float)param_1 + param_3) - 20.0 < param_2)) {
      FUN_00553710(piVar5,param_3);
      return 3;
    }
  }
  else if (((float)param_1 + param_3) - 20.0 < param_2) {
    if ((piVar5[6] == 0) && ((**(code **)(*piVar5 + 0x1c))(), piVar5[6] == 0)) {
      return 0;
    }
    if (-1 < (char)piVar5[7]) {
      return 0;
    }
    cVar7 = FUN_00534540();
    if ((cVar7 != '\0') && (cVar7 = FUN_0071fae0(), cVar7 == '\0')) {
      if (*(char *)(iVar6 + 0xc) == -1) {
        uVar8 = piVar5[7] & 0xffff7fff;
      }
      else {
        uVar8 = piVar5[7] | 0x8000;
      }
      piVar5[7] = uVar8;
      if (iVar2 != 0) {
        if (*(char *)(iVar6 + 0xc) == -1) {
          *(char *)(iVar2 + 0x35) = *(char *)(iVar2 + 0x35) + '\x01';
        }
        if (1 < *(byte *)(iVar2 + 0x34)) {
          FUN_00553710(piVar5,param_3);
          return 0;
        }
      }
      return 1;
    }
    if ((*(ushort *)(iVar6 + 0x12) & 1) == 0) {
      *(undefined1 *)(iVar6 + 0xc) = 0xff;
    }
    *(ushort *)(iVar6 + 0x12) = *(ushort *)(iVar6 + 0x12) & 0xfffe;
    return 2;
  }
  if ((uVar8 & 0x80000) == 0) {
    if ((*piVar1 == 0) || (param_2 <= param_3 - 20.0)) {
      if ((param_3 - 50.0 < param_2) && ((param_4 != '\0' && ((char)uVar8 < '\0')))) {
        if (piVar5[6] == 0) {
          (**(code **)(*piVar5 + 0x1c))();
        }
        return 3;
      }
    }
    else if (((piVar5[6] != 0) || ((**(code **)(*piVar5 + 0x1c))(), piVar5[6] != 0)) &&
            ((char)piVar5[7] < '\0')) {
      cVar7 = FUN_00534540();
      if ((cVar7 == '\0') || (cVar7 = FUN_0071fae0(), cVar7 != '\0')) {
        if ((*(ushort *)(iVar6 + 0x12) & 1) == 0) {
          *(undefined1 *)(iVar6 + 0xc) = 0xff;
        }
        *(ushort *)(iVar6 + 0x12) = *(ushort *)(iVar6 + 0x12) & 0xfffe;
        return 0;
      }
      piVar5[7] = piVar5[7] | 0x8000;
      if ((piVar5[0xc] != 0) && (1 < *(byte *)(piVar5[0xc] + 0x34))) {
        FUN_00553710(piVar5,param_3);
        return 0;
      }
      FUN_005534b0(piVar5,param_3);
      return 0;
    }
  }
  return 0;
}

