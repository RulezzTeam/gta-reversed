/*
 * Decompiled function
 * Entry address: 0x7a9add
 * Signature: undefined FUN_007a9add(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 */

undefined4 FUN_007a9add(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint auStack_64 [8];
  uint auStack_44 [9];
  int iStack_20;
  uint uStack_18;
  int *piStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  if (param_1 == (uint *)0x0) {
    uVar7 = 1;
  }
  else {
    iVar8 = FUN_00785538();
    if (iVar8 == 0) {
      uVar11 = *param_1 & 0xffffff;
      uStack_10 = param_1[1] / uVar11;
      uVar9 = *param_1 & 0xff000000;
      if (((uVar9 == 0xf7000000) || (uVar9 == 0xf8000000)) || (uVar9 == 0xf9000000)) {
        uStack_10 = 2;
      }
      if (1 < uStack_10) {
        iVar8 = *(int *)(in_ECX + 0x58);
        iVar1 = *(int *)(in_ECX + 0x54);
        auStack_44[iVar8] = 0;
        iVar2 = *(int *)(in_ECX + 0x60);
        auStack_44[iVar2] = 0;
        auStack_44[iVar1] = 0;
        iStack_20 = iVar1 * 4;
        auStack_64[iVar8] = 1;
        auStack_64[iVar2] = 3;
        *(undefined4 *)((int)auStack_64 + iStack_20) = 1;
        uStack_18 = 0;
        uStack_c = 0;
        if (uStack_10 != 0) {
          piVar3 = (int *)param_1[2];
          iVar8 = *(int *)(in_ECX + 0x14);
          piVar10 = piVar3;
          do {
            puVar4 = *(uint **)(iVar8 + *piVar10 * 4);
            uVar9 = *puVar4;
            uVar5 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + uVar9 * 4) + 4);
            if (((uVar5 & 0x100) == 0) || ((uVar5 & 0x40) != 0)) {
              uStack_8 = uVar9;
              if (((uVar5 & 8) != 0) && ((uVar5 & 0x100) == 0)) {
                uStack_8 = *(uint *)(in_ECX + 0x58);
              }
            }
            else {
              uStack_8 = *(uint *)(in_ECX + 0x54);
            }
            param_1 = (uint *)0x0;
            piStack_14 = piVar3;
            if (uStack_c != 0) {
              do {
                puVar6 = *(uint **)(iVar8 + *piStack_14 * 4);
                if (((uVar9 == *puVar6) && (puVar4[1] == puVar6[1])) && (puVar4[2] == puVar6[2]))
                break;
                param_1 = (uint *)((int)param_1 + 1);
                piStack_14 = piStack_14 + uVar11;
              } while (param_1 < uStack_c);
            }
            if ((param_1 == (uint *)uStack_c) && (uStack_8 < 8)) {
              puVar4 = auStack_44 + uStack_8;
              *puVar4 = *puVar4 + 1;
              if (auStack_64[uStack_8] < *puVar4) goto LAB_007a9c8b;
            }
            if (((0x1ff < (*(uint *)(in_ECX + 0x30) & 0xffff)) &&
                (*(uint *)(in_ECX + 0x54) == uStack_8)) &&
               (uStack_18 = uStack_18 + 1, 2 < uStack_18)) {
LAB_007a9c8b:
              if (param_2 != (uint *)0x0) {
                *param_2 = uStack_c;
              }
              return 1;
            }
            piVar10 = piVar10 + uVar11;
            uStack_c = uStack_c + 1;
          } while (uStack_c < uStack_10);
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

