/*
 * Decompiled function
 * Entry address: 0x7a4391
 * Signature: undefined FUN_007a4391(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007a4391(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int in_ECX;
  uint uVar14;
  uint auStack_64 [8];
  uint auStack_44 [9];
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  uint uStack_c;
  uint uStack_8;
  
  puVar5 = param_1;
  if (param_1 == (uint *)0x0) {
    uVar8 = 1;
  }
  else {
    iVar9 = FUN_00785538();
    if (iVar9 == 0) {
      uVar14 = *param_1 & 0xffffff;
      uStack_20 = param_1[1] / uVar14;
      if (1 < uStack_20) {
        iVar9 = *(int *)(in_ECX + 0x58);
        param_1 = (uint *)0x0;
        iVar1 = *(int *)(in_ECX + 0x60);
        iVar2 = *(int *)(in_ECX + 0x54);
        auStack_44[iVar9] = 0;
        auStack_44[iVar1] = 0;
        auStack_44[iVar2] = 0;
        iVar3 = *(int *)(in_ECX + 0x68);
        iStack_1c = iVar2 * 4;
        auStack_44[iVar3] = 0;
        iStack_18 = iVar3 * 4;
        auStack_64[iVar9] = 2;
        auStack_64[iVar1] = 3;
        *(undefined4 *)((int)auStack_64 + iStack_1c) = 2;
        uVar12 = uStack_20;
        *(undefined4 *)((int)auStack_64 + iStack_18) = 1;
        uStack_c = 0;
        if (uVar12 != 0) {
          piVar4 = (int *)puVar5[2];
          piVar10 = piVar4;
          do {
            puVar5 = *(uint **)(*(int *)(in_ECX + 0x14) + *piVar10 * 4);
            uVar12 = *puVar5;
            iVar9 = *(int *)(*(int *)(in_ECX + 0x10) + uVar12 * 4);
            uStack_8 = 0;
            piVar11 = piVar4;
            if (uStack_c != 0) {
              do {
                puVar6 = *(uint **)(*(int *)(in_ECX + 0x14) + *piVar11 * 4);
                if ((((uVar12 == *puVar6) && (puVar5[1] == puVar6[1])) && (puVar5[2] == puVar6[2]))
                   && ((((*(byte *)(iVar9 + 4) & 0x80) == 0 ||
                        ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *puVar6 * 4) + 4) & 0x80) ==
                         0)) || (*(double *)(puVar5 + 4) == *(double *)(puVar6 + 4))))) break;
                uStack_8 = uStack_8 + 1;
                piVar11 = piVar11 + uVar14;
              } while (uStack_8 < uStack_c);
            }
            if (uStack_8 == uStack_c) {
              if (uVar12 == *(uint *)(in_ECX + 0x58)) {
                uVar13 = *(uint *)(in_ECX + 0x58);
                if ((char)puVar5[0x14] == '\x03') {
                  if ((((*(uint *)(in_ECX + 0x30) & 0xffff) == 0x101) &&
                      (param_1 = (uint *)((int)param_1 + 1), 2 < param_1)) &&
                     (param_2 == (uint *)0x0)) {
                    return 1;
                  }
                  uVar13 = *(uint *)(in_ECX + 0x60);
                }
              }
              else {
                uVar7 = *(uint *)(iVar9 + 4);
                if ((uVar7 & 0x100) == 0) {
                  uVar13 = uVar12;
                  if ((uVar7 & 0x40) != 0) goto LAB_007a451d;
                }
                else if ((uVar7 & 0x40) == 0) {
                  uVar13 = *(uint *)(in_ECX + 0x54);
                }
                else {
LAB_007a451d:
                  uVar13 = *(uint *)(in_ECX + 0x68);
                }
              }
              if ((((((puVar5[0xb] != 0xffffffff) &&
                     (uVar7 = *(uint *)(in_ECX + 0x60), uVar12 == uVar7)) &&
                    ((*(uint *)(in_ECX + 0x30) & 0xffff) == 0x101)) &&
                   (puVar5 = *(uint **)(*(int *)(in_ECX + 0x18) + puVar5[0xb] * 4), uVar13 = uVar7,
                   puVar5 != (uint *)0x0)) &&
                  (((uVar12 = *puVar5 & 0xff000000, uVar12 == 0x4c000000 || (uVar12 == 0x44000000))
                   || ((uVar12 == 0x48000000 || (uVar12 == 0x40000000)))))) &&
                 ((param_1 = (uint *)((int)param_1 + 1), 2 < param_1 && (param_2 == (uint *)0x0))))
              {
                return 1;
              }
              if (uVar13 < 8) {
                puVar5 = auStack_44 + uVar13;
                *puVar5 = *puVar5 + 1;
                if (auStack_64[uVar13] < *puVar5) {
                  if (param_2 == (uint *)0x0) {
                    return 1;
                  }
                  *param_2 = uStack_c;
                  return 1;
                }
              }
            }
            piVar10 = piVar10 + uVar14;
            uStack_c = uStack_c + 1;
          } while (uStack_c < uStack_20);
        }
      }
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
    }
  }
  return uVar8;
}

