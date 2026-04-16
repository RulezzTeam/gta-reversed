/*
 * Decompiled function
 * Entry address: 0x598f50
 * Signature: undefined FUN_00598f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00598d80 @ 0x598d80 | (global)
 * CALLEE: FUN_00598a60 @ 0x598a60 | (global)
 * CALLEE: FUN_00595290 @ 0x595290 | (global)
 * CALLEE: FUN_004a8e30 @ 0x4a8e30 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: FUN_004a8e70 @ 0x4a8e70 | (global)
 * CALLEE: FUN_005947e0 @ 0x5947e0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00593bf0 @ 0x593bf0 | (global)
 * CALLEE: FUN_00594840 @ 0x594840 | (global)
 * CALLEE: FUN_00595320 @ 0x595320 | (global)
 * CALLEE: FUN_005968e0 @ 0x5968e0 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined1 | undefined1
 */

undefined1 FUN_00598f50(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  undefined1 uStack_a21;
  int iStack_a1c;
  int iStack_a18;
  int iStack_a14;
  int iStack_a0c;
  int aiStack_a00 [10];
  int aiStack_9d8 [9];
  char acStack_9b4 [2484];
  
  if (*(char *)(in_ECX + 0x4750) != '\0') {
    return 0;
  }
  iStack_a1c = 0;
  uStack_a21 = 0;
  iVar5 = FUN_0056e210(0xffffffff);
  if (((*(char *)(iVar5 + 0x2f) != '\0') && (*(char *)(in_ECX + 0x4751) != '\0')) &&
     (iVar5 = FUN_00681720(), iVar5 != 0)) {
    piVar6 = (int *)FUN_00681720();
    iVar5 = (**(code **)(*piVar6 + 0x10))();
    if (iVar5 != 0x2c5) {
      iStack_a1c = FUN_00598d80(aiStack_a00,0x20);
    }
  }
  FUN_00598a60(aiStack_a00,iStack_a1c,8,0x41a00000);
  iVar5 = *(int *)(in_ECX + 0x428c);
joined_r0x00598ffc:
  iVar1 = iVar5;
  if (iVar1 != 0) {
    iVar5 = *(int *)(iVar1 + 4);
    iVar9 = 0;
    if (0 < iStack_a1c) {
      piVar6 = aiStack_a00 + 2;
      do {
        if (((*(int *)(iVar1 + 8) == piVar6[-2]) &&
            (*(char *)(iVar1 + 0xd) == *(char *)(*piVar6 + 0x11))) && ((char)piVar6[0x11] == '\0'))
        goto joined_r0x00598ffc;
        iVar9 = iVar9 + 1;
        piVar6 = piVar6 + 0x14;
      } while (iVar9 < iStack_a1c);
    }
    FUN_00595290();
    FUN_004a8e30(iVar1);
    FUN_004a8df0(iVar1);
    goto joined_r0x00598ffc;
  }
  if (0 < iStack_a1c) {
    iStack_a14 = 0;
    iStack_a18 = 0;
    do {
      if (acStack_9b4[iStack_a18] == '\0') {
        iVar5 = *(int *)(in_ECX + 0x428c);
        bVar4 = false;
        if (iVar5 != 0) {
          do {
            if ((*(int *)(iVar5 + 8) == *(int *)((int)aiStack_a00 + iStack_a18)) &&
               (*(char *)(iVar5 + 0xd) ==
                *(char *)(*(int *)((int)aiStack_a00 + iStack_a18 + 8) + 0x11))) {
              bVar4 = true;
            }
            iVar5 = *(int *)(iVar5 + 4);
          } while (iVar5 != 0);
          if (bVar4) goto LAB_005991c6;
        }
        iVar9 = FUN_004a8e70();
        iVar5 = *(int *)((int)aiStack_a00 + iStack_a18);
        FUN_005947e0(iVar5,(int)*(char *)(*(int *)((int)aiStack_a00 + iStack_a18 + 8) + 0x11));
        *(undefined4 *)(iVar9 + 0x30) = *(undefined4 *)(in_ECX + 0x473c);
        FUN_004a8df0(iVar9);
        iVar1 = *(int *)((int)aiStack_a00 + iStack_a18 + 4);
        iStack_a0c = 0;
        if (0 < iVar1) {
          do {
            iVar7 = FUN_004a8e70();
            if (iVar7 != 0) {
              iVar8 = FUN_00821b40();
              iVar2 = aiStack_9d8[iStack_a0c + iStack_a14];
              iVar3 = aiStack_a00[iStack_a0c + iStack_a14 + 2];
              *(int *)(iVar7 + 0x14) = iVar3 + 0x10;
              *(int *)(iVar7 + 8) = iVar8 + iVar2;
              *(uint *)(iVar7 + 0x10) = (uint)*(byte *)(iVar5 + 0x2f);
              *(int *)(iVar7 + 0xc) = iVar9;
              FUN_00593bf0(iVar3);
              FUN_00594840(iVar7);
              uStack_a21 = 1;
            }
            iStack_a0c = iStack_a0c + 1;
          } while (iStack_a0c < iVar1);
        }
        FUN_00595320();
        *(undefined4 *)(in_ECX + 0x4754) = DAT_00b7cb84;
      }
LAB_005991c6:
      iStack_a18 = iStack_a18 + 0x50;
      iStack_a14 = iStack_a14 + 0x14;
      iStack_a1c = iStack_a1c + -1;
    } while (iStack_a1c != 0);
  }
  for (iVar5 = *(int *)(in_ECX + 0x428c); iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
    FUN_005968e0();
  }
  return uStack_a21;
}

