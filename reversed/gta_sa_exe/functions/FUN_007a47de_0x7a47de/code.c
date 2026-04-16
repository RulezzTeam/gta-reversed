/*
 * Decompiled function
 * Entry address: 0x7a47de
 * Signature: undefined FUN_007a47de(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007a47de(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  uint auStack_80 [8];
  uint auStack_60 [8];
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  if (param_1 == (uint *)0x0) {
    uVar5 = 1;
  }
  else {
    iVar6 = FUN_00785538();
    if (iVar6 == 0) {
      uVar1 = *param_1;
      uStack_14 = param_1[1] / (uVar1 & 0xffffff);
      uVar2 = param_2[1];
      uVar7 = *param_2 & 0xffffff;
      iVar6 = *(int *)(in_ECX + 0x58);
      auStack_60[iVar6] = 0;
      iVar9 = *(int *)(in_ECX + 0x60);
      iStack_34 = iVar6 * 4;
      auStack_60[iVar9] = 0;
      iVar6 = *(int *)(in_ECX + 0x54);
      iStack_30 = iVar9 * 4;
      auStack_60[iVar6] = 0;
      uStack_c = 0;
      uStack_20 = 0;
      *(undefined4 *)((int)auStack_80 + iStack_34) = 2;
      *(undefined4 *)((int)auStack_80 + iStack_30) = 5;
      auStack_80[iVar6] = 3;
      uStack_8 = 0;
      uStack_40 = uVar2 / uVar7 + uStack_14;
      if (uStack_40 != 0) {
        iStack_30 = (uVar1 & 0xffffff) << 2;
        iStack_2c = uVar7 * uStack_14 * -4;
        iStack_28 = uVar7 << 2;
        iStack_34 = 0;
        iStack_38 = iStack_2c;
        do {
          if (uStack_8 < uStack_14) {
            iVar6 = *(int *)(iStack_34 + param_1[2]);
          }
          else {
            iVar6 = *(int *)(iStack_2c + param_2[2]);
          }
          piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + iVar6 * 4);
          iVar6 = *piVar3;
          uStack_10 = 0;
          iStack_3c = *(int *)(*(int *)(in_ECX + 0x10) + iVar6 * 4);
          iStack_24 = iVar6 * 4;
          if (uStack_8 != 0) {
            iStack_1c = 0;
            iStack_18 = iStack_38;
            do {
              puVar8 = param_2;
              iVar9 = iStack_18;
              if (uStack_10 < uStack_14) {
                puVar8 = param_1;
                iVar9 = iStack_1c;
              }
              piVar4 = *(int **)(*(int *)(in_ECX + 0x14) + *(int *)(iVar9 + puVar8[2]) * 4);
              if (((iVar6 == *piVar4) && (piVar3[1] == piVar4[1])) && (piVar3[2] == piVar4[2]))
              break;
              iStack_18 = iStack_18 + iStack_28;
              uStack_10 = uStack_10 + 1;
              iStack_1c = iStack_1c + iStack_30;
            } while (uStack_10 < uStack_8);
          }
          if (uStack_10 == uStack_8) {
            iVar9 = *(int *)(in_ECX + 0x60);
            if (((iVar6 == iVar9) && (1 < (uint)piVar3[2])) &&
               (uStack_c = uStack_c + 1, 3 < uStack_c)) {
              return 1;
            }
            if (iVar6 == *(int *)(in_ECX + 0x58)) {
              iVar6 = *(int *)(in_ECX + 0x58);
              if ((((char)piVar3[0x14] == '\x03') &&
                  (iVar6 = iVar9, (*(uint *)(in_ECX + 0x30) & 0xffff) == 0x101)) &&
                 (uStack_c = uStack_c + 1, 3 < uStack_c)) {
                return 1;
              }
              puVar8 = auStack_60 + iVar6;
              *puVar8 = *puVar8 + 1;
              bVar10 = *puVar8 < auStack_80[iVar6];
              bVar11 = *puVar8 == auStack_80[iVar6];
            }
            else {
              uVar1 = *(uint *)(iStack_3c + 4);
              if ((uVar1 & 0x40) != 0) break;
              if ((uVar1 & 0x100) == 0) {
                puVar8 = auStack_60 + iVar6;
                *puVar8 = *puVar8 + 1;
                bVar10 = *puVar8 < auStack_80[iVar6];
                bVar11 = *puVar8 == auStack_80[iVar6];
              }
              else {
                uStack_20 = uStack_20 + 1;
                bVar10 = uStack_20 < 3;
                bVar11 = uStack_20 == 3;
              }
            }
            if (!bVar10 && !bVar11) {
              return 1;
            }
          }
          uStack_8 = uStack_8 + 1;
          iStack_2c = iStack_2c + iStack_28;
          iStack_34 = iStack_34 + iStack_30;
        } while (uStack_8 < uStack_40);
      }
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}

