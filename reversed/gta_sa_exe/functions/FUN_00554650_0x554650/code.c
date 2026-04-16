/*
 * Decompiled function
 * Entry address: 0x554650
 * Signature: undefined FUN_00554650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0052cee0 @ 0x52cee0 | (global)
 * CALLEE: FUN_00536bc0 @ 0x536bc0 | (global)
 * CALLEE: FUN_0071fae0 @ 0x71fae0 | (global)
 * CALLEE: FUN_00553f60 @ 0x553f60 | (global)
 * CALLEE: FUN_00553710 @ 0x553710 | (global)
 * TYPE: float | float
 * TYPE: byte * | byte
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb745d0 | DAT_00b745d0 | write | type:— | value:../../data/globals/DAT_00b745d0/code.c | xrefs:../../data/globals/DAT_00b745d0/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00554650(int *param_1,float *param_2)

{
  byte *pbVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  undefined1 *puVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  
  piVar4 = param_1;
  piVar3 = (int *)(&DAT_00a9b0c8)[*(short *)((int)param_1 + 0x22)];
  pbVar1 = (byte *)((int)param_1 + 0x2f);
  param_1 = (int *)0x1;
  if ((*pbVar1 != DAT_00b72914) && (*pbVar1 != 0xd)) {
    return 0;
  }
  cVar5 = (**(code **)(*piVar3 + 0x10))();
  if (cVar5 == '\x03') {
    puVar6 = (undefined1 *)(**(code **)(*piVar3 + 0x14))();
    iVar9 = (int)*(short *)(puVar6 + 2);
    cVar5 = FUN_0052cee0(*puVar6,puVar6[1]);
    if (cVar5 == '\0') {
      if ((iVar9 == -1) || (*(int *)((&DAT_00a9b0c8)[iVar9] + 0x1c) != 0)) {
        (**(code **)(*piVar4 + 0x20))();
        return 0;
      }
      param_1 = (int *)0x0;
    }
    else if ((iVar9 != -1) && (*(int *)((&DAT_00a9b0c8)[iVar9] + 0x1c) != 0)) {
      *(undefined1 *)(piVar3 + 3) = 0xff;
    }
  }
  else {
    cVar5 = (**(code **)(*piVar3 + 0x10))();
    if (cVar5 == '\x06') {
      cVar5 = FUN_00536bc0();
      if (cVar5 == '\0') {
        return 0;
      }
      cVar5 = FUN_0071fae0();
      if (cVar5 != '\0') {
        return 0;
      }
      return 1;
    }
  }
  iVar9 = piVar4[0xc];
  if (iVar9 == 0) {
    if (piVar4[5] == 0) {
      pfVar7 = (float *)(piVar4 + 1);
    }
    else {
      pfVar7 = (float *)(piVar4[5] + 0x30);
    }
  }
  else if (*(int *)(iVar9 + 0x14) == 0) {
    pfVar7 = (float *)(iVar9 + 4);
  }
  else {
    pfVar7 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
  }
  fVar2 = SQRT((*pfVar7 - _DAT_00b76870) * (*pfVar7 - _DAT_00b76870) +
               (pfVar7[1] - _DAT_00b76874) * (pfVar7[1] - _DAT_00b76874) +
               (pfVar7[2] - _DAT_00b76878) * (pfVar7[2] - _DAT_00b76878));
  *param_2 = fVar2;
  if ('\0' < *(char *)((int)piVar4 + 0x35)) {
    if (iVar9 != 0) {
      *(char *)(iVar9 + 0x35) = *(char *)(iVar9 + 0x35) + '\x01';
    }
    if (*(byte *)(piVar4 + 0xd) < 2) {
      *(undefined1 *)((int)piVar4 + 0x35) = 0;
    }
    else {
      fVar2 = *param_2;
      *DAT_00b745d0 = piVar4;
      DAT_00b745d0[1] = fVar2;
      DAT_00b745d0 = DAT_00b745d0 + 2;
    }
    if (piVar4[6] == 0) {
      (**(code **)(*piVar4 + 0x1c))();
    }
    return 3;
  }
  iVar8 = FUN_00553f60(piVar4,piVar3,fVar2,param_1);
  if (iVar8 != 1) {
    return iVar8;
  }
  if (1 < *(byte *)(piVar4 + 0xd)) {
    if ((iVar9 != 0) && ((char)piVar3[3] == -1)) {
      *(char *)(iVar9 + 0x35) = *(char *)(iVar9 + 0x35) + '\x01';
    }
    FUN_00553710(piVar4,*param_2);
    return 0;
  }
  return 1;
}

