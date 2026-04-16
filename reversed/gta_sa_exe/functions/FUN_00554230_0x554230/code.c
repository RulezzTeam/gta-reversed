/*
 * Decompiled function
 * Entry address: 0x554230
 * Signature: undefined FUN_00554230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: thunk_FUN_01562960 @ 0x407000 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_0071fae0 @ 0x71fae0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_005534b0 @ 0x5534b0 | (global)
 * CALLEE: FUN_0052cee0 @ 0x52cee0 | (global)
 * CALLEE: FUN_00734570 @ 0x734570 | (global)
 * CALLEE: FUN_00553f60 @ 0x553f60 | (global)
 * TYPE: short | short
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00554230(int *param_1,float *param_2)

{
  short sVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 *puVar9;
  float *pfVar10;
  undefined4 uVar11;
  float10 fVar12;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar7 = (int *)(&DAT_00a9b0c8)[*(short *)((int)param_1 + 0x22)];
  iVar6 = (**(code **)(*piVar7 + 4))();
  uStack_10 = 1;
  if ((((*(byte *)((int)param_1 + 0x36) & 7) == 2) && (uVar2 = param_1[7], -1 < (int)uVar2)) &&
     (((DAT_00b745c0 == '\0' && ((uVar2 & 0x40000000) != 0)) ||
      ((DAT_00b745c1 == '\0' && ((uVar2 & 0x40000000) == 0)))))) {
    return 0;
  }
  if (iVar6 == 0) {
    cVar5 = (**(code **)(*piVar7 + 0x10))();
    if ((cVar5 != '\x05') && (cVar5 = (**(code **)(*piVar7 + 0x10))(), cVar5 != '\x04')) {
      piVar7 = (int *)FUN_0056e0d0(0xffffffff,0);
      if ((piVar7 == param_1) && ((DAT_00b6ec20 != '\0' && (DAT_00a43088 != '\x01')))) {
        iVar6 = *(int *)(&DAT_00b6f1c4 + (uint)DAT_00b6f081 * 0x238);
        iVar8 = FUN_0056e0d0(0xffffffff,0);
        if ((*(int *)(iVar8 + 0x590) != 9) ||
           (iVar8 = FUN_0056e0d0(0xffffffff,0), (*(byte *)(iVar8 + 0x614) & 0x80) == 0)) {
          if (iVar6 == 3) {
            return 2;
          }
          sVar1 = *(short *)((int)param_1 + 0x22);
          if (sVar1 == 0x1b0) {
            return 2;
          }
          if (sVar1 == 0x1b5) {
            return 2;
          }
          if (DAT_00b6f04a != '\0') {
            return 2;
          }
          if (iVar6 == 0) {
            if ((*(uint *)(param_1[0xe1] + 0xcc) & 0x4000) != 0) {
              return 2;
            }
            if ((((param_1[0x164] == 5) && (sVar1 != 0x1c5)) && (sVar1 != 0x1c6)) &&
               ((sVar1 != 0x1ae && (sVar1 != 0x1cc)))) goto LAB_0055438c;
          }
          DAT_00b745d4 = param_1;
          return 2;
        }
      }
LAB_0055438c:
      if (param_1[6] == 0) {
        return 0;
      }
      if ((*(byte *)(param_1 + 7) & 0x80) == 0) {
        if (DAT_00c7c724 == 0) {
          return 0;
        }
        if (*(short *)((int)param_1 + 0x22) != 0) {
          return 0;
        }
      }
      cVar5 = thunk_FUN_01562960();
      if ((cVar5 == '\0') && ((*(byte *)((int)param_1 + 0x36) & 7) == 2)) {
        return 0;
      }
      cVar5 = FUN_00534540();
      if ((cVar5 != '\0') && (cVar5 = FUN_0071fae0(), cVar5 == '\0')) {
        if ((param_1[7] & 0x4000U) != 0) {
          param_1[7] = param_1[7] & 0xffff7fff;
          if (param_1[5] == 0) {
            piVar7 = param_1 + 1;
          }
          else {
            piVar7 = (int *)(param_1[5] + 0x30);
          }
          FUN_0040fe60(&fStack_c,piVar7,&DAT_00b76870);
          fVar12 = (float10)FUN_004082c0();
          FUN_005534b0(param_1,(float)fVar12);
          return 0;
        }
        return 1;
      }
      return 2;
    }
  }
  else {
    cVar5 = (**(code **)(*piVar7 + 0x10))();
    if (cVar5 == '\x03') {
      puVar9 = (undefined1 *)(**(code **)(*piVar7 + 0x14))();
      iVar6 = (int)*(short *)(puVar9 + 2);
      cVar5 = FUN_0052cee0(*puVar9,puVar9[1]);
      if (cVar5 == '\0') {
        if ((iVar6 == -1) || (*(int *)((&DAT_00a9b0c8)[iVar6] + 0x1c) != 0)) {
          (**(code **)(*param_1 + 0x20))();
          return 0;
        }
        uStack_10 = 0;
      }
      else if ((iVar6 != -1) && (*(int *)((&DAT_00a9b0c8)[iVar6] + 0x1c) != 0)) {
        *(undefined1 *)(piVar7 + 3) = 0xff;
      }
    }
    else if ((param_1[7] & 0x80000U) != 0) {
      if (param_1[6] == 0) {
        return 0;
      }
      if (-1 < (char)param_1[7]) {
        if (DAT_00c7c724 == 0) {
          return 0;
        }
        if (*(short *)((int)param_1 + 0x22) != 0) {
          return 0;
        }
      }
      cVar5 = FUN_00534540();
      if (cVar5 == '\0') {
        return 2;
      }
      cVar5 = FUN_0071fae0();
      if (cVar5 == '\0') {
        if ((param_1[7] & 0x4000U) == 0) {
          return 1;
        }
        if (param_1[5] == 0) {
          piVar7 = param_1 + 1;
        }
        else {
          piVar7 = (int *)(param_1[5] + 0x30);
        }
        FUN_0040fe60(&fStack_c,piVar7,&DAT_00b76870);
        fVar12 = (float10)FUN_004082c0();
        FUN_00734570(param_1,(float)fVar12);
        param_1[7] = param_1[7] & 0xffff7fff;
        return 0;
      }
      return 2;
    }
  }
  if ((*(byte *)((int)param_1 + 0x2f) != DAT_00b72914) && (*(byte *)((int)param_1 + 0x2f) != 0xd)) {
    return 0;
  }
  iVar6 = param_1[0xc];
  if (iVar6 == 0) {
    if (param_1[5] == 0) {
      pfVar10 = (float *)(param_1 + 1);
    }
    else {
      pfVar10 = (float *)(param_1[5] + 0x30);
    }
  }
  else if (*(int *)(iVar6 + 0x14) == 0) {
    pfVar10 = (float *)(iVar6 + 4);
  }
  else {
    pfVar10 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
  }
  fStack_c = *pfVar10;
  fStack_8 = pfVar10[1];
  fStack_4 = pfVar10[2];
  fVar3 = SQRT((fStack_c - _DAT_00b76870) * (fStack_c - _DAT_00b76870) +
               (fStack_8 - _DAT_00b76874) * (fStack_8 - _DAT_00b76874) +
               (fStack_4 - _DAT_00b76878) * (fStack_4 - _DAT_00b76878));
  *param_2 = fVar3;
  if (((300.0 < fVar3) && (fVar4 = _DAT_00b6f118 * (float)piVar7[6], 300.0 < fVar4)) &&
     (fVar3 < fVar4 + 20.0)) {
    *param_2 = (fVar4 - 300.0) + fVar3;
  }
  uVar11 = FUN_00553f60(param_1,piVar7,*param_2,uStack_10);
  return uVar11;
}

