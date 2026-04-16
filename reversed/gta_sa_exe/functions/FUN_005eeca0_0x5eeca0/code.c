/*
 * Decompiled function
 * Entry address: 0x5eeca0
 * Signature: undefined FUN_005eeca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ee270 @ 0x5ee270 | (global)
 * CALLEE: FUN_005eb310 @ 0x5eb310 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005ee300 @ 0x5ee300 | (global)
 * CALLEE: FUN_005ed4b0 @ 0x5ed4b0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005eeca0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined1 uStack_4;
  
  piVar4 = DAT_00c09864;
  if (*(int *)(in_ECX + 0x30) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = (*(int *)(in_ECX + 0x34) - *(int *)(in_ECX + 0x30)) / 0x14;
  }
  iVar5 = 0;
  if (0 < iVar7) {
    iVar1 = *(int *)(in_ECX + 0x30);
    iVar8 = 0;
    do {
      if (*(int *)(iVar8 + iVar1) == param_1) {
        if ((*(char *)(iVar8 + 0x10 + iVar1) != '\0') ||
           (iVar7 = *(int *)(iVar8 + 4 + iVar1), piVar3 = DAT_00c09860, iVar7 == 0))
        goto LAB_005eeddf;
        goto joined_r0x005eed9b;
      }
      iVar5 = iVar5 + 1;
      iVar8 = iVar8 + 0x14;
    } while (iVar5 < iVar7);
  }
  iStack_14 = param_1;
  uStack_10 = param_2;
  uStack_c = 0xffffffff;
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_005ee270(&iStack_14);
  piVar4 = DAT_00c09864;
  if ((DAT_00c09860 != (int *)0x0) &&
     ((uint)((int)DAT_00c09864 - (int)DAT_00c09860 >> 2) <
      (uint)(DAT_00c09868 - (int)DAT_00c09860 >> 2))) {
    FUN_005eb310(DAT_00c09864,1,&uStack_10,&DAT_00c0985c,param_2);
    DAT_00c09864 = piVar4 + 1;
    return;
  }
  FUN_005ed4b0(DAT_00c09864,1,&uStack_10);
  return;
joined_r0x005eed9b:
  if (piVar3 == DAT_00c09864) goto LAB_005eedd1;
  if (*piVar3 == iVar7) {
    piVar6 = piVar3 + 1;
    if (piVar6 != DAT_00c09864) {
      iVar7 = (int)piVar3 - (int)piVar6;
      do {
        *(int *)(iVar7 + (int)piVar6) = *piVar6;
        piVar6 = piVar6 + 1;
      } while (piVar6 != piVar4);
    }
    DAT_00c09864 = DAT_00c09864 + -1;
LAB_005eedd1:
    puVar2 = *(undefined4 **)(iVar8 + 4 + iVar1);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
LAB_005eeddf:
    puVar2 = (undefined4 *)(iVar8 + 4 + iVar1);
    *puVar2 = param_2;
    *(undefined1 *)(iVar8 + 0x10 + iVar1) = 0;
    FUN_005ee300(puVar2);
    return;
  }
  piVar3 = piVar3 + 1;
  goto joined_r0x005eed9b;
}

