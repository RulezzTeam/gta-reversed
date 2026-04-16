/*
 * Decompiled function
 * Entry address: 0x806be0
 * Signature: undefined FUN_00806be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00806de0 @ 0x806de0 | (global)
 * CALLEE: FUN_008050c0 @ 0x8050c0 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

int * FUN_00806be0(uint *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iStack_18;
  int *piStack_10;
  int iStack_8;
  undefined4 uStack_4;
  
  piVar2 = (int *)param_1;
  if (param_1 == (uint *)0x0) {
    iStack_8 = 1;
    uStack_4 = FUN_008088d0(0x80000016);
    FUN_00808820(&iStack_8);
    return (int *)0x0;
  }
  if (*param_1 == 0) {
    uVar10 = 0x34;
  }
  else {
    iStack_8 = 0;
    if (param_3 == 0) {
      return (int *)0x0;
    }
    puVar4 = &param_3;
    do {
      piVar6 = puVar4 + 1;
      puVar4 = puVar4 + 1;
      iStack_8 = iStack_8 + 1;
    } while (*piVar6 != 0);
    if (iStack_8 == 0) {
      return (int *)0x0;
    }
    iVar7 = param_1[1];
    if ((uint)(iVar7 + iStack_8) <= *(uint *)(DAT_00c9bc60 + 0x38 + DAT_00c97b24)) {
      piStack_10 = &param_3;
      iVar8 = iVar7 * 0x28;
      iStack_18 = 0;
      iVar3 = param_3;
      piVar6 = (int *)0x0;
      do {
        piVar5 = (int *)(piVar2[2] + iVar8);
        iVar3 = FUN_00806de0(piVar2,piVar5,iVar3);
        if (iVar3 == 0) break;
        if (piVar6 != (int *)0x0) {
          if ((piVar5 == (int *)0x0) || (piVar9 = piVar5, *piVar5 == 0)) {
            piVar9 = (int *)0x0;
          }
          if ((*piVar6 == 0) || (piVar6[1] == 0)) {
            param_1 = (uint *)0x0;
          }
          else {
            param_1 = (uint *)piVar6[2];
          }
          if (((((*piVar2 == 0) || (param_1 == (uint *)0x0)) || (*param_1 != 0xffffffff)) ||
              ((piVar9 == (int *)0x0 || (*piVar9 == 0)))) ||
             ((uVar1 = ((int)piVar9 - piVar2[2]) / 0x28, (int *)(piVar2[2] + uVar1 * 0x28) != piVar9
              || (((uint)piVar2[1] <= uVar1 || (uVar1 == 0xffffffff)))))) {
            FUN_008050c0(piVar5,piVar2);
            break;
          }
          *param_1 = uVar1;
        }
        iVar8 = iVar8 + 0x28;
        iStack_18 = iStack_18 + 1;
        piStack_10 = piStack_10 + 1;
        iVar3 = *piStack_10;
        piVar6 = piVar5;
      } while (iVar3 != 0);
      if (iStack_18 == iStack_8) {
        if (param_2 != (int *)0x0) {
          *param_2 = iVar7;
        }
        return piVar2;
      }
      if (iStack_18 == 0) {
        return (int *)0x0;
      }
      iVar7 = (iVar7 + iStack_18) * 0x28;
      do {
        iVar7 = iVar7 + -0x28;
        FUN_008050c0(piVar2[2] + iVar7,piVar2);
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
      return (int *)0x0;
    }
    uVar10 = 0x2a;
  }
  iStack_8 = 1;
  uStack_4 = FUN_008088d0(uVar10);
  FUN_00808820(&iStack_8);
  return (int *)0x0;
}

