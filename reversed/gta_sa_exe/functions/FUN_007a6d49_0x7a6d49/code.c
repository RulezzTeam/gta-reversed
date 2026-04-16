/*
 * Decompiled function
 * Entry address: 0x7a6d49
 * Signature: undefined FUN_007a6d49(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007a6d49(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint auStack_74 [8];
  uint auStack_54 [9];
  uint uStack_30;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_14;
  int *piStack_10;
  uint uStack_c;
  uint uStack_8;
  
  if (param_1 == (uint *)0x0) {
    uVar7 = 1;
  }
  else {
    iVar8 = FUN_00785538();
    if (iVar8 == 0) {
      uVar11 = *param_1 & 0xffffff;
      uStack_20 = param_1[1] / uVar11;
      if (1 < uStack_20) {
        iVar8 = *(int *)(in_ECX + 0x58);
        iVar1 = *(int *)(in_ECX + 0x60);
        uVar2 = *(uint *)(in_ECX + 0x54);
        auStack_54[iVar8] = 0;
        auStack_54[iVar1] = 0;
        auStack_54[uVar2] = 0;
        auStack_74[iVar8] = 1;
        uVar3 = *(uint *)(in_ECX + 0x68);
        uStack_c = uVar2;
        auStack_74[iVar1] = 3;
        uStack_30 = uVar3;
        auStack_54[uVar3] = 0;
        auStack_74[uVar2] = 1;
        uVar2 = uStack_20;
        auStack_74[uVar3] = 1;
        uStack_1c = 0;
        uStack_8 = 0;
        if (uVar2 != 0) {
          iVar8 = *(int *)(in_ECX + 0x10);
          iVar1 = *(int *)(in_ECX + 0x14);
          piVar4 = (int *)param_1[2];
          piVar9 = piVar4;
          do {
            puVar5 = *(uint **)(iVar1 + *piVar9 * 4);
            uVar2 = *puVar5;
            uVar3 = *(uint *)(*(int *)(iVar8 + uVar2 * 4) + 4);
            uVar10 = uStack_30;
            if ((uVar3 & 0x100) == 0) {
              uStack_14 = uVar2;
              if ((uVar3 & 0x40) != 0) goto LAB_007a6e2b;
            }
            else {
              if ((uVar3 & 0x40) == 0) {
                uVar10 = uStack_c;
              }
LAB_007a6e2b:
              uStack_14 = uVar10;
            }
            param_1 = (uint *)0x0;
            piStack_10 = piVar4;
            if (uStack_8 != 0) {
              do {
                puVar6 = *(uint **)(iVar1 + *piStack_10 * 4);
                if (((uVar2 == *puVar6) && (puVar5[1] == puVar6[1])) && (puVar5[2] == puVar6[2]))
                break;
                param_1 = (uint *)((int)param_1 + 1);
                piStack_10 = piStack_10 + uVar11;
              } while (param_1 < uStack_8);
            }
            if ((param_1 == (uint *)uStack_8) && (uStack_14 < 8)) {
              puVar5 = auStack_54 + uStack_14;
              *puVar5 = *puVar5 + 1;
              if (auStack_74[uStack_14] < *puVar5) goto LAB_007a6ece;
            }
            if (((uVar3 & 0x100) != 0) && (uStack_1c = uStack_1c + 1, 2 < uStack_1c)) {
LAB_007a6ece:
              if (param_2 == (uint *)0x0) {
                return 1;
              }
              *param_2 = uStack_8;
              return 1;
            }
            piVar9 = piVar9 + uVar11;
            uStack_8 = uStack_8 + 1;
          } while (uStack_8 < uStack_20);
        }
      }
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
    }
  }
  return uVar7;
}

