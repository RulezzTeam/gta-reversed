/*
 * Decompiled function
 * Entry address: 0x6479b0
 * Signature: undefined FUN_006479b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005e0820 @ 0x5e0820 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: char | char
 */

void FUN_006479b0(int *param_1,float param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  
  iVar9 = (int)param_2;
  if ((param_2 != 0.0) || (iVar9 = param_1[0x163], iVar9 != 0)) {
    iVar8 = *(int *)(iVar9 + 0x14);
    if (iVar8 == 0) {
      param_2 = *(float *)(iVar9 + 0x10);
    }
    else {
      fVar10 = (float10)fpatan(-(float10)*(float *)(iVar8 + 0x10),(float10)*(float *)(iVar8 + 0x14))
      ;
      param_2 = (float)fVar10;
    }
    param_1[0x157] = (int)param_2;
    param_1[0x156] = (int)param_2;
    if (param_1[5] == 0) {
      param_1[4] = (int)param_2;
    }
    else {
      FUN_0059b020(param_2);
    }
    if (*(int *)(iVar9 + 0x590) == 5) {
      if ((*(uint *)(*(int *)(iVar9 + 900) + 0xcc) & 0x400) != 0) {
        iVar8 = *(int *)(iVar9 + 0x14);
        fVar1 = *(float *)(iVar8 + 0x24);
        fVar2 = *(float *)(iVar8 + 0x28);
        iVar3 = param_1[5];
        *(float *)(iVar3 + 0x30) = *(float *)(iVar8 + 0x20) * 0.5 + *(float *)(iVar3 + 0x30);
        *(float *)(iVar3 + 0x34) = fVar1 * 0.5 + *(float *)(iVar3 + 0x34);
        *(float *)(iVar3 + 0x38) = fVar2 * 0.5 + *(float *)(iVar3 + 0x38);
      }
      cVar5 = (**(code **)(*param_1 + 0x34))(0);
      if (cVar5 != '\0') {
        iVar8 = param_1[5];
        if ((*(byte *)(iVar9 + 0x42b) & 0x40) != 0) {
          *(float *)(iVar8 + 0x38) = *(float *)(iVar8 + 0x38) - 0.3;
          cVar5 = (**(code **)(*param_1 + 0x34))();
          if (cVar5 == '\0') {
            return;
          }
          *(float *)(param_1[5] + 0x38) = *(float *)(param_1[5] + 0x38) + 0.3;
          FUN_005e0820(param_1,iVar9,1);
          return;
        }
        *(float *)(iVar8 + 0x30) = *(float *)(iVar8 + 0x30) - *(float *)(iVar8 + 0x10) * 0.3;
        *(float *)(iVar8 + 0x34) = *(float *)(iVar8 + 0x34) - *(float *)(iVar8 + 0x14) * 0.3;
        *(float *)(iVar8 + 0x38) = *(float *)(iVar8 + 0x38) - *(float *)(iVar8 + 0x18) * 0.3;
        cVar5 = (**(code **)(*param_1 + 0x34))(0);
        if (cVar5 != '\0') {
          uVar6 = FUN_0040fe90(&stack0xfffffff0,0x3e99999a,param_1[5] + 0x10);
          FUN_00411a00(uVar6);
          FUN_005e0820(param_2,iVar9,1);
          return;
        }
      }
      fVar1 = *(float *)(iVar9 + 0x48);
      fVar2 = *(float *)(iVar9 + 0x4c);
      param_1[0x11] = (int)(*(float *)(iVar9 + 0x44) * 0.9);
      param_1[0x12] = (int)(fVar1 * 0.9);
      param_1[0x13] = (int)(fVar2 * 0.9);
      param_1[0x13] = (int)((float)param_1[0x13] - 0.1);
      param_1[0x11b] = param_1[0x11b] | 1;
      if (param_1[0x15a] == 0) {
        param_1[0x15a] = iVar9;
        FUN_00571b70(param_1 + 0x15a);
        return;
      }
    }
    else {
      bVar4 = false;
      if (param_1[5] == 0) {
        piVar7 = param_1 + 1;
      }
      else {
        piVar7 = (int *)(param_1[5] + 0x30);
      }
      DAT_00b7cd68 = iVar9;
      iVar8 = FUN_00569e20(*piVar7,piVar7[1],(float)piVar7[2] - 0.2,0x3ecccccd,iVar9,1,1,0,0,0,0);
      if ((iVar8 != 0) && (iVar8 != *(int *)(iVar9 + 0xfc))) {
        bVar4 = true;
      }
      if (param_1[5] == 0) {
        piVar7 = param_1 + 1;
      }
      else {
        piVar7 = (int *)(param_1[5] + 0x30);
      }
      iVar8 = FUN_00569e20(*piVar7,piVar7[1],(float)piVar7[2] + 0.2,0x3ecccccd,iVar9,1,1,0,0,0,0);
      if ((iVar8 != 0) && (iVar8 != *(int *)(iVar9 + 0xfc))) {
        bVar4 = true;
      }
      piVar7 = (int *)(param_1[5] + 0x30);
      if (param_1[5] == 0) {
        piVar7 = param_1 + 1;
      }
      if (*(int *)(iVar9 + 0x14) == 0) {
        iVar8 = iVar9 + 4;
      }
      else {
        iVar8 = *(int *)(iVar9 + 0x14) + 0x30;
      }
      cVar5 = FUN_0056a490(iVar8,piVar7,1,0,0,1,0,0,0);
      if ((cVar5 == '\0') || (bVar4)) {
        FUN_005e0820(param_3,iVar9,1);
      }
      DAT_00b7cd68 = 0;
    }
  }
  return;
}

