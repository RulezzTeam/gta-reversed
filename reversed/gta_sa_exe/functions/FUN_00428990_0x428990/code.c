/*
 * Decompiled function
 * Entry address: 0x428990
 * Signature: undefined FUN_00428990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006d1d90 @ 0x6d1d90 | (global)
 * CALLEE: thunk_FUN_01569a30 @ 0x41c760 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_00428990(int param_1,float param_2,float param_3,float param_4,float param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined1 *param_9)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  *param_6 = 0;
  *param_7 = 0;
  *param_8 = 0x3f800000;
  *param_9 = 1;
  iVar6 = *(int *)(param_1 + 0x14);
  pfVar1 = (float *)(iVar6 + 0x30);
  iVar8 = iVar6 + 0x30;
  if (iVar6 == 0) {
    pfVar1 = (float *)(param_1 + 4);
    pfVar2 = (float *)(param_1 + 4);
    iVar8 = param_1 + 4;
    iVar6 = param_1 + 4;
  }
  else {
    pfVar2 = (float *)(iVar6 + 0x30);
    iVar6 = iVar6 + 0x30;
  }
  fVar3 = (*pfVar1 - param_2) * (*pfVar2 - param_2) +
          (*(float *)(iVar8 + 4) - param_3) * (*(float *)(iVar6 + 4) - param_3);
  if (100.0 < fVar3) {
    *(byte *)(param_1 + 0x3ba) = ((*(char *)(param_1 + 0x3ba) != '\x13') - 1U & 0xd) + 5;
    return;
  }
  if (*(char *)(param_1 + 0x3ba) == '\x13') {
    if (((*(int *)(param_1 + 0x460) != 0) && (piVar7 = (int *)FUN_00681720(), piVar7 != (int *)0x0))
       && (iVar8 = (**(code **)(*piVar7 + 0x10))(), iVar8 == 0x451)) {
      return;
    }
    if (0.0001 <= *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
                  *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44)) {
      return;
    }
    if (0.0004 <= param_5 * param_5 + param_4 * param_4) {
      return;
    }
    if ((*(byte *)(param_1 + 0x428) & 1) == 0) {
      return;
    }
  }
  else {
    iVar8 = FUN_0056e0d0(0xffffffff,0);
    if ((iVar8 == 0) ||
       (iVar8 = FUN_0056e0d0(0xffffffff,0),
       0.05 <= SQRT(*(float *)(iVar8 + 0x4c) * *(float *)(iVar8 + 0x4c) +
                    *(float *)(iVar8 + 0x48) * *(float *)(iVar8 + 0x48) +
                    *(float *)(iVar8 + 0x44) * *(float *)(iVar8 + 0x44)))) {
      *(undefined2 *)(param_1 + 0x4dc) = 0;
    }
    else {
      uVar5 = FUN_00821b40();
      *(undefined2 *)(param_1 + 0x4dc) = uVar5;
    }
    iVar8 = FUN_0056e0d0(0xffffffff,0);
    if (iVar8 != 0) {
      FUN_0056e0d0(0xffffffff,0);
      cVar4 = FUN_006d1d90();
      if (cVar4 == '\0') {
        iVar8 = FUN_0056e0d0(0xffffffff,0);
        if (0.05 <= SQRT(*(float *)(iVar8 + 0x4c) * *(float *)(iVar8 + 0x4c) +
                         *(float *)(iVar8 + 0x48) * *(float *)(iVar8 + 0x48) +
                         *(float *)(iVar8 + 0x44) * *(float *)(iVar8 + 0x44))) {
          return;
        }
        if (*(ushort *)(param_1 + 0x4dc) < 0x9c5) {
          return;
        }
      }
    }
    if ((*(byte *)(param_1 + 0x428) & 1) == 0) {
      return;
    }
    if (100.0 <= fVar3) {
      return;
    }
  }
  thunk_FUN_01569a30(param_1);
  *(undefined1 *)(param_1 + 0x3d0) = 0;
  *(undefined1 *)(param_1 + 0x3ba) = 0;
  return;
}

