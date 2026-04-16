/*
 * Decompiled function
 * Entry address: 0x656bb0
 * Signature: undefined FUN_00656bb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f3bc0 @ 0x5f3bc0 | (global)
 * CALLEE: FUN_005f3ac0 @ 0x5f3ac0 | (global)
 * CALLEE: FUN_005f3b70 @ 0x5f3b70 | (global)
 * CALLEE: FUN_005f36f0 @ 0x5f36f0 | (global)
 * CALLEE: FUN_006544f0 @ 0x6544f0 | (global)
 * CALLEE: FUN_0063a040 @ 0x63a040 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

float10 FUN_00656bb0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int aiStack_60 [24];
  
  iVar6 = FUN_005f3bc0(param_1,*(undefined4 *)(in_ECX + 0x1c));
  puVar1 = (undefined4 *)(in_ECX + 0x10);
  iVar7 = FUN_005f3ac0(puVar1,*(undefined4 *)(in_ECX + 0x1c));
  uStack_80 = DAT_008d22b0;
  if (iVar6 == iVar7) {
    DAT_008d22b0 = 0x3f333333;
    iStack_90 = uStack_80;
    FUN_005f3b70(param_1,*(undefined4 *)(in_ECX + 0x1c),&iStack_8c);
    FUN_005f36f0(puVar1,*(undefined4 *)(in_ECX + 0x1c),&iStack_9c);
    DAT_008d22b0 = iStack_90;
    piVar8 = *(int **)(in_ECX + 0x20);
    if (*piVar8 < 8) {
      piVar5 = piVar8 + *piVar8 * 3 + 1;
      *piVar5 = iStack_8c;
      piVar5[1] = iStack_88;
      piVar5[2] = iStack_84;
      *piVar8 = *piVar8 + 1;
    }
  }
  else {
    DAT_008d22b0 = 0x3f333333;
    FUN_005f3b70(param_1,*(undefined4 *)(in_ECX + 0x1c),&iStack_9c);
    FUN_005f36f0(puVar1,*(undefined4 *)(in_ECX + 0x1c),&uStack_7c);
    DAT_008d22b0 = uStack_80;
    iVar6 = *(int *)(param_1 + 0x14);
    piVar8 = (int *)(iVar6 + 0x30);
    if (iVar6 == 0) {
      piVar8 = (int *)(param_1 + 4);
    }
    iStack_8c = *piVar8;
    iStack_88 = piVar8[1];
    iStack_84 = piVar8[2];
    if (iVar6 == 0) {
      *(int *)(param_1 + 4) = iStack_9c;
      *(int *)(param_1 + 8) = iStack_98;
      *(int *)(param_1 + 0xc) = iStack_94;
    }
    else {
      *(int *)(iVar6 + 0x30) = iStack_9c;
      *(int *)(*(int *)(param_1 + 0x14) + 0x34) = iStack_98;
      *(int *)(*(int *)(param_1 + 0x14) + 0x38) = iStack_94;
    }
    uVar3 = *puVar1;
    uStack_6c = *(undefined4 *)(in_ECX + 0x14);
    uStack_68 = *(undefined4 *)(in_ECX + 0x18);
    *puVar1 = uStack_7c;
    *(undefined4 *)(in_ECX + 0x14) = uStack_78;
    *(undefined4 *)(in_ECX + 0x18) = uStack_74;
    FUN_006544f0(param_1);
    *puVar1 = uVar3;
    *(undefined4 *)(in_ECX + 0x14) = uStack_6c;
    *(undefined4 *)(in_ECX + 0x18) = uStack_68;
    if (*(int *)(param_1 + 0x14) == 0) {
      *(int *)(param_1 + 4) = iStack_8c;
      *(int *)(param_1 + 8) = iStack_88;
      *(int *)(param_1 + 0xc) = iStack_84;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x14) + 0x30) = iStack_8c;
      *(int *)(*(int *)(param_1 + 0x14) + 0x34) = iStack_88;
      *(int *)(*(int *)(param_1 + 0x14) + 0x38) = iStack_84;
    }
    puVar4 = *(undefined4 **)(in_ECX + 0x20);
    FUN_0063a040(puVar4);
    *puVar4 = 0;
    piVar8 = *(int **)(in_ECX + 0x20);
    if (*piVar8 < 8) {
      piVar5 = piVar8 + *piVar8 * 3 + 1;
      *piVar5 = iStack_9c;
      piVar5[1] = iStack_98;
      piVar5[2] = iStack_94;
      *piVar8 = *piVar8 + 1;
    }
    if (0 < iStack_64) {
      piVar8 = aiStack_60;
      iStack_90 = iStack_64;
      do {
        piVar5 = *(int **)(in_ECX + 0x20);
        if (*piVar5 < 8) {
          piVar2 = piVar5 + *piVar5 * 3 + 1;
          *piVar2 = *piVar8;
          iVar6 = piVar8[2];
          piVar2[1] = piVar8[1];
          piVar2[2] = iVar6;
          *piVar5 = *piVar5 + 1;
        }
        piVar8 = piVar8 + 3;
        iStack_90 = iStack_90 + -1;
      } while (iStack_90 != 0);
    }
    uStack_80 = DAT_008d22b0;
    DAT_008d22b0 = 0x3f333333;
    FUN_005f36f0(puVar1,*(undefined4 *)(in_ECX + 0x1c),&iStack_9c);
    DAT_008d22b0 = uStack_80;
  }
  piVar8 = *(int **)(in_ECX + 0x20);
  if (*piVar8 < 8) {
    piVar5 = piVar8 + *piVar8 * 3 + 1;
    *piVar5 = iStack_9c;
    piVar5[1] = iStack_98;
    piVar5[2] = iStack_94;
    *piVar8 = *piVar8 + 1;
  }
  return (float10)0.0;
}

