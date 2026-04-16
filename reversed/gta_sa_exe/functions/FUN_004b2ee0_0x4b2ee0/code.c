/*
 * Decompiled function
 * Entry address: 0x4b2ee0
 * Signature: undefined FUN_004b2ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_005f3bc0 @ 0x5f3bc0 | (global)
 * CALLEE: FUN_005f3ac0 @ 0x5f3ac0 | (global)
 * CALLEE: FUN_00403d60 @ 0x403d60 | (global)
 * CALLEE: FUN_005f3660 @ 0x5f3660 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00654290 @ 0x654290 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: float10 | float10
 * TYPE: char | char
 */

undefined4 FUN_004b2ee0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  undefined1 *puVar7;
  float10 fVar8;
  int iStack_48;
  float afStack_40 [4];
  undefined1 auStack_30 [48];
  
  iVar6 = param_1;
  cVar1 = FUN_005e0170();
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(short *)(in_ECX + 0xe) != 0) {
    return 1;
  }
  if (*(int *)(in_ECX + 0x14) == 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) {
    if (*(int *)(*(int *)(in_ECX + 0x14) + 0x590) == 5) {
      return 0;
    }
    fVar8 = (float10)FUN_0040fdb0(in_ECX + 0x18,*(int *)(param_1 + 0x14) + 0x10);
    if (-fVar8 < (float10)0.35) {
      return 0;
    }
    iVar2 = FUN_006819d0();
    if ((iVar2 != 0) && (cVar1 = FUN_0061a360(iVar2), cVar1 != '\0')) {
      iVar3 = FUN_005f3bc0(param_1,*(undefined4 *)(in_ECX + 0x14));
      iVar4 = FUN_005f3ac0(iVar2 + 0xc,*(undefined4 *)(in_ECX + 0x14));
      if (iVar3 == iVar4) {
        iVar3 = 0;
        if ((*(int *)(*(int *)(in_ECX + 0x14) + 0x4c4) == 0) &&
           (*(int *)(*(int *)(in_ECX + 0x14) + 0x4c8) == 0)) {
          return 0;
        }
        FUN_00403d60(auStack_30,0xc,4,FUN_00404350);
        if (*(int *)(param_1 + 0x14) == 0) {
          param_1 = param_1 + 4;
        }
        else {
          param_1 = *(int *)(param_1 + 0x14) + 0x30;
        }
        FUN_005f3660(*(undefined4 *)(param_1 + 8),*(undefined4 *)(in_ECX + 0x14),auStack_30,
                     afStack_40);
        param_1 = 0;
        iStack_48 = 0;
        puVar7 = auStack_30;
        do {
          fVar8 = (float10)FUN_0040fdb0(iVar2 + 0xc,puVar7);
          if (fVar8 + (float10)afStack_40[iVar3] < (float10)0.0) {
            param_1 = param_1 + 1;
          }
          iVar4 = *(int *)(iVar6 + 0x14);
          if (iVar4 == 0) {
            iVar4 = iVar6 + 4;
          }
          else {
            iVar4 = iVar4 + 0x30;
          }
          fVar8 = (float10)FUN_0040fdb0(iVar4,puVar7);
          if (fVar8 + (float10)afStack_40[iVar3] < (float10)0.0) {
            iStack_48 = iStack_48 + 1;
          }
          iVar3 = iVar3 + 1;
          puVar7 = puVar7 + 0xc;
        } while (iVar3 < 4);
        if ((param_1 != 4) && (iStack_48 != 4)) {
          return 0;
        }
      }
    }
    piVar5 = (int *)FUN_00681720();
    if (piVar5 == (int *)0x0) {
      return 1;
    }
    iVar6 = (**(code **)(*piVar5 + 0x10))();
    if (iVar6 == 0x1fc) {
      iVar6 = piVar5[7];
      iVar2 = *(int *)(in_ECX + 0x14);
      if (iVar6 != iVar2) {
        if ((*(int *)(iVar2 + 0x4c8) == 0) || (*(int *)(iVar2 + 0x4c8) != iVar6)) {
          if (*(int *)(iVar2 + 0x4c4) == 0) {
            return 1;
          }
          if (*(int *)(iVar2 + 0x4c4) != iVar6) {
            return 1;
          }
        }
        FUN_00654290(iVar2,(int)(char)(*(char *)((int)piVar5 + 0xd) << 2) >> 4);
        return 1;
      }
    }
    else {
      iVar6 = (**(code **)(*piVar5 + 0x10))();
      if (iVar6 != 0x1f9) {
        return 1;
      }
      if (piVar5[3] != *(int *)(in_ECX + 0x14)) {
        return 1;
      }
    }
    return 0;
  }
  return 0;
}

