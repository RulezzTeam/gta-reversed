/*
 * Decompiled function
 * Entry address: 0x654370
 * Signature: undefined FUN_00654370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0064f240 @ 0x64f240 | (global)
 * CALLEE: thunk_FUN_0156d5d0 @ 0x420e30 | (global)
 * TYPE: float * | float
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: char | char
 */

int FUN_00654370(int param_1)

{
  float *pfVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int *in_ECX;
  
  if ((*(byte *)((int)in_ECX + 0xd) & 2) != 0) {
    *(byte *)((int)in_ECX + 0xd) = *(byte *)((int)in_ECX + 0xd) & 0xfd;
    iVar6 = (**(code **)(*in_ECX + 0x24))(param_1);
    return iVar6;
  }
  iVar6 = 200;
  bVar3 = false;
  cVar5 = FUN_005df8f0();
  if (((cVar5 == '\0') || (in_ECX[7] == 0)) || (in_ECX[0x15] == -1)) {
LAB_006543dd:
    iVar7 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
    if (iVar7 == 0x389) {
      cVar5 = thunk_FUN_0156d5d0();
      bVar4 = false;
      if (cVar5 != '\0') goto LAB_006543f8;
    }
  }
  else {
    cVar5 = FUN_0064f240(param_1,in_ECX[7],in_ECX[0x15],in_ECX[2]);
    if (cVar5 == '\0') goto LAB_006543dd;
    iVar7 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
    if (iVar7 != 0x389) goto LAB_006543dd;
    bVar4 = true;
LAB_006543f8:
    bVar3 = bVar4;
    iVar6 = 0x516;
  }
  iVar7 = in_ECX[7];
  if (iVar7 != 0) {
    pfVar1 = *(float **)(iVar7 + 0x14);
    if (pfVar1 == (float *)0x0) {
      pfVar8 = (float *)(iVar7 + 4);
    }
    else {
      pfVar8 = pfVar1 + 0xc;
    }
    if (((((float)in_ECX[0xc] - *pfVar8) * ((float)in_ECX[0xc] - *pfVar8) +
          ((float)in_ECX[0xd] - pfVar8[1]) * ((float)in_ECX[0xd] - pfVar8[1]) +
          ((float)in_ECX[0xe] - pfVar8[2]) * ((float)in_ECX[0xe] - pfVar8[2]) <= 0.0625) &&
        (0.9 <= pfVar1[4] * (float)in_ECX[0xf] +
                pfVar1[5] * (float)in_ECX[0x10] + pfVar1[6] * (float)in_ECX[0x11])) &&
       ((0.9 <= *pfVar1 * (float)in_ECX[0x12] +
                (float)in_ECX[0x13] * pfVar1[1] + (float)in_ECX[0x14] * pfVar1[2] && (iVar6 == 200))
       )) goto LAB_006544df;
  }
  cVar5 = (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0);
  if (cVar5 != '\0') {
    if ((bVar3) && (piVar2 = *(int **)(*(int *)(param_1 + 0x47c) + 0x10), piVar2 != (int *)0x0)) {
      iVar6 = (**(code **)(*piVar2 + 0x10))();
      if (iVar6 == 0x2bd) {
        (**(code **)(*piVar2 + 0x18))(param_1,0,0);
      }
    }
    return 0;
  }
LAB_006544df:
  return in_ECX[2];
}

