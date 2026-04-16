/*
 * Decompiled function
 * Entry address: 0x4b4ac0
 * Signature: undefined FUN_004b4ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df910 @ 0x5df910 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: FUN_005e0820 @ 0x5e0820 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: uint | uint
 */

char FUN_004b4ac0(int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  float *pfVar8;
  undefined4 unaff_EBX;
  float10 fVar9;
  char unaff_retaddr;
  uint uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  float fStack_8;
  
  if (*(int *)(*(int *)(in_ECX + 0x38) + 0x590) == 9) {
    *(undefined4 *)(*(int *)(in_ECX + 0x38) + 0x648) = 0;
    *(undefined1 *)(*(int *)(in_ECX + 0x38) + 0x5c8) = 0;
    FUN_005df910();
  }
  iVar7 = *(int *)(in_ECX + 0x38);
  iVar1 = *(int *)(iVar7 + 0x14);
  if (0.0 <= *(float *)(iVar1 + 0x28)) {
    if (iVar1 == 0) {
      fVar9 = (float10)*(float *)(iVar7 + 0x10);
    }
    else {
      fVar9 = (float10)fpatan(-(float10)*(float *)(iVar1 + 0x10),(float10)*(float *)(iVar1 + 0x14));
    }
  }
  else {
    if (iVar1 == 0) {
      fVar9 = (float10)*(float *)(iVar7 + 0x10);
    }
    else {
      fVar9 = (float10)fpatan(-(float10)*(float *)(iVar1 + 0x10),(float10)*(float *)(iVar1 + 0x14));
    }
    fVar9 = (float10)FUN_0053cb50((float)(fVar9 + (float10)3.1415927));
  }
  param_1[0x157] = (int)(float)fVar9;
  iVar7 = param_1[0x157];
  param_1[0x156] = iVar7;
  if (param_1[5] == 0) {
    param_1[4] = iVar7;
  }
  else {
    FUN_0059b020(iVar7);
  }
  uVar4 = uStack_1c;
  if ((*(int *)(*(int *)(in_ECX + 0x38) + 0x590) == 9) && ((*(byte *)(in_ECX + 0x35) & 1) == 0)) {
    iVar7 = param_1[5];
    iVar1 = *(int *)(*(int *)(in_ECX + 0x38) + 0x14);
    pfVar8 = (float *)(iVar7 + 0x30);
    fVar2 = (1.0 - ABS(*(float *)(iVar1 + 0x10) * *(float *)(iVar7 + 0x10) +
                       *(float *)(iVar1 + 0x14) * *(float *)(iVar7 + 0x14) +
                       *(float *)(iVar1 + 0x18) * *(float *)(iVar7 + 0x18))) * 0.8;
    if (iVar7 == 0) {
      pfVar8 = (float *)(param_1 + 1);
    }
    fVar3 = *pfVar8 - fVar2 * *(float *)(iVar7 + 0x10);
    fStack_8 = pfVar8[1] - fVar2 * *(float *)(iVar7 + 0x14);
    fVar2 = pfVar8[2] - fVar2 * *(float *)(iVar7 + 0x18);
    if (iVar7 == 0) {
      param_1[1] = (int)fVar3;
      param_1[2] = (int)fStack_8;
      param_1[3] = (int)fVar2;
    }
    else {
      *(float *)(iVar7 + 0x30) = fVar3;
      *(float *)(param_1[5] + 0x34) = fStack_8;
      *(float *)(param_1[5] + 0x38) = fVar2;
    }
  }
  uStack_1c = uStack_1c & 0xffffff00;
  if (((float)param_1[0x150] < 0.0 != ((float)param_1[0x150] == 0.0)) ||
     (*(int *)(in_ECX + 0x30) != 0)) {
    uStack_1c = CONCAT31(SUB43(uVar4,1),1);
  }
  DAT_00b7cd68 = *(undefined4 *)(in_ECX + 0x38);
  param_1[0x4a] = *(int *)(in_ECX + 0x38);
  if (param_1[5] == 0) {
    piVar6 = param_1 + 1;
  }
  else {
    piVar6 = (int *)(param_1[5] + 0x30);
  }
  iStack_18 = *piVar6;
  iStack_14 = piVar6[1];
  iStack_10 = piVar6[2];
  cVar5 = (**(code **)(*param_1 + 0x34))(0);
  if (cVar5 == '\0') {
    piVar6 = (int *)(param_1[5] + 0x30);
    if (param_1[5] == 0) {
      piVar6 = param_1 + 1;
    }
    iVar7 = *(int *)(*(int *)(in_ECX + 0x38) + 0x14);
    if (iVar7 == 0) {
      iVar7 = *(int *)(in_ECX + 0x38) + 4;
    }
    else {
      iVar7 = iVar7 + 0x30;
    }
    cVar5 = FUN_0056a490(iVar7,piVar6,1,0,0,1,0,0,0);
    if (cVar5 != '\0') {
      if (*(char *)(in_ECX + 0x36) == '1') {
        *(float *)(param_1[5] + 0x38) = *(float *)(param_1[5] + 0x38) + 0.5;
        cVar5 = (**(code **)(*param_1 + 0x34))(0);
        if (cVar5 == '\0') {
          piVar6 = (int *)(param_1[5] + 0x30);
          if (param_1[5] == 0) {
            piVar6 = param_1 + 1;
          }
          iVar7 = *(int *)(*(int *)(in_ECX + 0x38) + 0x14);
          if (iVar7 == 0) {
            iVar7 = *(int *)(in_ECX + 0x38) + 4;
          }
          else {
            iVar7 = iVar7 + 0x30;
          }
          cVar5 = FUN_0056a490(iVar7,piVar6,1,0,0,1,0,0,0);
          if (cVar5 != '\0') goto LAB_004b4e3d;
        }
        FUN_004241c0(&uStack_1c);
      }
      goto LAB_004b4e3d;
    }
  }
  *(float *)(param_1[5] + 0x38) = *(float *)(param_1[5] + 0x38) + 0.6;
  cVar5 = (**(code **)(*param_1 + 0x34))(0);
  if (cVar5 == '\0') {
    piVar6 = (int *)(param_1[5] + 0x30);
    if (param_1[5] == 0) {
      piVar6 = param_1 + 1;
    }
    iVar7 = *(int *)(*(int *)(in_ECX + 0x38) + 0x14);
    if (iVar7 == 0) {
      iVar7 = *(int *)(in_ECX + 0x38) + 4;
    }
    else {
      iVar7 = iVar7 + 0x30;
    }
    cVar5 = FUN_0056a490(iVar7,piVar6,1,0,0,1,0,0,0);
    if (cVar5 == '\0') goto LAB_004b4d8d;
  }
  else {
LAB_004b4d8d:
    if (param_1[5] == 0) {
      param_1[1] = uStack_1c;
      param_1[2] = iStack_18;
      param_1[3] = iStack_14;
    }
    else {
      *(uint *)(param_1[5] + 0x30) = uStack_1c;
      *(int *)(param_1[5] + 0x34) = iStack_18;
      *(int *)(param_1[5] + 0x38) = iStack_14;
    }
    *(float *)(param_1[5] + 0x38) = *(float *)(param_1[5] + 0x38) - 0.6;
    cVar5 = (**(code **)(*param_1 + 0x34))(0);
    if (cVar5 == '\0') {
      piVar6 = (int *)(param_1[5] + 0x30);
      if (param_1[5] == 0) {
        piVar6 = param_1 + 1;
      }
      iVar7 = *(int *)(*(int *)(in_ECX + 0x38) + 0x14);
      if (iVar7 == 0) {
        iVar7 = *(int *)(in_ECX + 0x38) + 4;
      }
      else {
        iVar7 = iVar7 + 0x30;
      }
      cVar5 = FUN_0056a490(iVar7,piVar6,1,0,0,1,0,0,0);
      if (cVar5 != '\0') goto LAB_004b4e34;
    }
    unaff_retaddr =
         FUN_005e0820((int)*(char *)(in_ECX + 0x37),*(undefined4 *)(in_ECX + 0x38),unaff_EBX);
    if (unaff_retaddr == '\0') {
      DAT_00b7cd68 = 0;
      return '\0';
    }
  }
LAB_004b4e34:
  param_1[0x4a] = *(int *)(in_ECX + 0x38);
LAB_004b4e3d:
  piVar6 = param_1 + 0x15a;
  param_1[0x11c] = param_1[0x11c] | 0x80000000;
  if (*piVar6 != 0) {
    FUN_00571a00(piVar6);
    *piVar6 = 0;
  }
  param_1[0x11b] = param_1[0x11b] & 0xfffffffc;
  DAT_00b7cd68 = 0;
  return unaff_retaddr;
}

