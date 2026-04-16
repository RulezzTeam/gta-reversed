/*
 * Decompiled function
 * Entry address: 0x6019b0
 * Signature: undefined FUN_006019b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053d050 @ 0x53d050 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007edd60 @ 0x7edd60 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_004aa630 @ 0x4aa630 | (global)
 * CALLEE: FUN_006b7f90 @ 0x6b7f90 | (global)
 * CALLEE: FUN_0053d070 @ 0x53d070 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_006019b0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *in_ECX;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [12];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_0053d050(0);
  iVar2 = FUN_00681810(4);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_00681810(4);
    cVar1 = (**(code **)(*piVar3 + 0xc))();
    if (cVar1 != '\0') {
      piVar3 = (int *)FUN_00681810(4);
      cVar1 = (**(code **)(*piVar3 + 0x20))(*in_ECX);
      if (cVar1 != '\0') {
        iVar2 = FUN_00681810(0);
        if (iVar2 != 0) {
          piVar3 = (int *)FUN_00681810(0);
          iVar2 = (**(code **)(*piVar3 + 0x10))();
          if (iVar2 == 0x133) {
            piVar3 = (int *)FUN_00681810(0);
            (**(code **)(*piVar3 + 0x20))(*in_ECX);
          }
        }
      }
    }
  }
  iVar2 = FUN_00681810(0);
  if (iVar2 == 0) goto LAB_00601aa1;
  piVar3 = (int *)FUN_00681810(0);
  iVar2 = (**(code **)(*piVar3 + 0x10))();
  if (iVar2 != 0x3f9) goto LAB_00601aa1;
  iVar2 = FUN_00681810(0);
  if (iVar2 == 0) goto LAB_00601aa1;
  iVar2 = FUN_00681810(0);
  if (iVar2 == 0) {
LAB_00601a95:
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00681810(0);
    iVar2 = (**(code **)(*piVar3 + 0x10))();
    if (iVar2 != 0x3f9) goto LAB_00601a95;
    piVar3 = (int *)FUN_00681810(0);
  }
  (**(code **)(*piVar3 + 0x20))(*in_ECX);
LAB_00601aa1:
  iVar2 = *in_ECX;
  iVar6 = *(char *)(iVar2 + 0x718) * 0x1c;
  if ((*(int *)(iVar6 + 0x5a0 + iVar2) == 0x12) && (*(int *)(iVar6 + iVar2 + 0x5b8) != 0)) {
    uVar4 = FUN_00734a40(*(undefined4 *)(iVar2 + 0x18));
    iVar2 = FUN_007c51a0(uVar4,0x18);
    iVar6 = FUN_007c5120(uVar4);
    uStack_58 = 0x3d4ccccd;
    uStack_54 = 0x3d4ccccd;
    uStack_50 = 0x3e0f5c29;
    FUN_007edd60(&uStack_4c,&uStack_58,iVar6 + iVar2 * 0x40);
    if (*(int *)(*in_ECX + 0x18) == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(*(int *)(*in_ECX + 0x18) + 4) + 0x10);
    }
    puVar7 = auStack_40;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    uStack_10 = uStack_4c;
    uStack_c = uStack_48;
    uStack_8 = uStack_44;
    FUN_007f18a0(auStack_40);
    FUN_004aa630(auStack_40);
  }
  iVar2 = *in_ECX;
  if ((((*(uint *)(iVar2 + 0x46c) & 0x100) != 0) && (*(int *)(iVar2 + 0x58c) != 0)) &&
     (*(int *)(*(int *)(iVar2 + 0x58c) + 0x590) == 9)) {
    FUN_006b7f90(iVar2);
  }
  FUN_0053d070(0);
  return;
}

