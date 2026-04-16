/*
 * Decompiled function
 * Entry address: 0x786c75
 * Signature: undefined FUN_00786c75(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_007854e4 @ 0x7854e4 | (global)
 * CALLEE: FUN_00785f7c @ 0x785f7c | (global)
 * CALLEE: FUN_007851da @ 0x7851da | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_00786c75(uint *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined1 auStack_68 [8];
  uint *puStack_60;
  int *piStack_58;
  int *piStack_30;
  int iStack_2c;
  int *piStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  
  iVar8 = *(int *)(in_ECX + 0x14);
  piVar1 = *(int **)(*(int *)(iVar8 + param_4 * 4) + 0x1c);
  iVar11 = *(int *)(*(int *)(iVar8 + param_3 * 4) + 0x1c);
  piVar2 = *(int **)(*(int *)(iVar8 + param_5 * 4) + 0x1c);
  piVar7 = *(int **)(iVar8 + param_2 * 4);
  piStack_c = *(int **)(iVar8 + (int)piVar1 * 4);
  piVar3 = *(int **)(iVar8 + (int)piVar2 * 4);
  uVar10 = piVar7[6];
  piStack_28 = *(int **)(iVar8 + iVar11 * 4);
  if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar7 * 4) + 4) & 1) == 0) {
    return 0;
  }
  uVar5 = piStack_c[6] & piVar3[6] & piStack_28[6] & 0x20U | uVar10;
  piVar7[6] = uVar5;
  if (((uVar10 & 0xe000000) != 0) || ((*param_1 & 0xff000000) != 0x50000000)) goto LAB_00786d4d;
  uVar12 = piStack_c[6] | piVar3[6];
  if ((uVar12 & 0x8000000) == 0) {
    if ((uVar12 & 0x4000000) != 0) {
      uVar5 = uVar5 | 0x4000000;
      goto LAB_00786d3e;
    }
    if ((uVar12 & 0x2000000) != 0) {
      uVar5 = uVar5 | 0x2000000;
      goto LAB_00786d3e;
    }
  }
  else {
    uVar5 = uVar5 | 0x8000000;
LAB_00786d3e:
    piVar7[6] = uVar5;
  }
  piVar7[6] = piVar7[6] | piStack_c[6] & piVar3[6] & 0x1fU;
LAB_00786d4d:
  if ((((piStack_c[6] | piVar3[6]) & 0x40U) != 0) && ((*param_1 & 0xff000000) == 0x50000000)) {
    piVar7[6] = piVar7[6] | 0x40;
  }
  if ((*param_1 & 0xff000000) != 0x50000000) {
    return 0;
  }
  piVar6 = piVar1;
  if (((uVar10 & 0x40) != 0) || ((*(byte *)(piStack_28 + 6) & 4) == 0)) {
    iVar8 = *(int *)(in_ECX + 0x10);
    uVar5 = *(uint *)(*(int *)(iVar8 + *piStack_28 * 4) + 4);
    if (((char)uVar5 < '\0') && (piStack_28[1] == -1)) {
      if (*(double *)(piStack_28 + 4) < 0.0) {
        piVar6 = piVar2;
      }
    }
    else if ((piVar1 != piVar2) &&
            ((((uVar12 = *(uint *)(*(int *)(iVar8 + *piStack_c * 4) + 4) & 0x80, uVar12 == 0 ||
               (piStack_c[1] != -1)) || ((*(byte *)(*(int *)(iVar8 + *piVar3 * 4) + 4) & 0x80) == 0)
              ) || ((piVar3[1] != -1 || (*(double *)(piStack_c + 4) != *(double *)(piVar3 + 4)))))))
    {
      if ((uVar10 & 0x40) != 0) {
        return 0;
      }
      if (((((piStack_28[1] == -1) && ((uVar5 & 2) != 0)) &&
           ((puVar4 = *(uint **)(*(int *)(in_ECX + 0x18) + piStack_28[0xb] * 4),
            (*puVar4 & 0xff000000) == 0x11000000 &&
            (((uVar12 != 0 && (piStack_c[1] == -1)) && (*(double *)(piStack_c + 4) == 0.0)))))) &&
          (((*(byte *)(*(int *)(iVar8 + *piVar3 * 4) + 4) & 0x80) != 0 && (piVar3[1] == -1)))) &&
         (*(double *)(piVar3 + 4) == 1.0)) {
        uVar10 = 0;
        if (puVar4[3] != 0) {
          piStack_10 = (int *)puVar4[4];
          do {
            if (*piStack_10 == iVar11) break;
            piStack_10 = piStack_10 + 1;
            uVar10 = uVar10 + 1;
          } while (uVar10 < puVar4[3]);
        }
        iVar8 = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *(int *)(puVar4[2] + uVar10 * 4) * 4) +
                        0x1c);
        if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar8 * 4) + 0x18) & 1) != 0) {
          piVar7[7] = iVar8;
          return 0;
        }
      }
      if (piStack_28[1] != -1) {
        return 0;
      }
      if (((((uVar5 & 2) != 0) &&
           (puVar4 = *(uint **)(*(int *)(in_ECX + 0x18) + piStack_28[0xb] * 4),
           (*puVar4 & 0xff000000) == 0x25000000)) &&
          ((uVar12 != 0 &&
           (((piStack_c[1] == -1 && (*(double *)(piStack_c + 4) == 0.0)) &&
            ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar3 * 4) + 4) & 0x80) != 0)))))) &&
         ((piVar3[1] == -1 && (*(double *)(piVar3 + 4) == 1.0)))) {
        uVar10 = puVar4[3];
        piStack_10 = (int *)0x0;
        if (uVar10 != 0) {
          piVar6 = (int *)puVar4[4];
          do {
            if (*piVar6 == iVar11) break;
            piStack_10 = (int *)((int)piStack_10 + 1);
            piVar6 = piVar6 + 1;
          } while (piStack_10 < uVar10);
        }
        piStack_18 = (int *)0x0;
        iVar8 = *(int *)(in_ECX + 0x14);
        iStack_24 = uVar10 * 4;
        piStack_14 = (int *)(puVar4[2] + (int)piStack_10 * 4);
        piVar9 = (int *)(puVar4[2] + ((int)piStack_10 + uVar10) * 4);
        do {
          piStack_30 = *(int **)(*(int *)(iVar8 + *piStack_14 * 4) + 0x1c);
          piStack_10 = *(int **)(iVar8 + *(int *)(*(int *)(iVar8 + *piVar9 * 4) + 0x1c) * 4);
          if ((((*(byte *)(*(int *)(iVar8 + (int)piStack_30 * 4) + 0x18) & 1) != 0) &&
              ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piStack_10 * 4) + 4) & 0x80) != 0)) &&
             ((piStack_10[1] == -1 && (piVar6 = piStack_30, *(double *)(piStack_10 + 4) < 0.0))))
          goto LAB_00787092;
          piStack_18 = (int *)((int)piStack_18 + 1);
          piStack_14 = piStack_14 + uVar10;
          piVar9 = piVar9 + -uVar10;
        } while (piStack_18 < 2);
      }
      if (piStack_28[1] != -1) {
        return 0;
      }
      if ((uVar5 & 2) == 0) {
        return 0;
      }
      puVar4 = *(uint **)(*(int *)(in_ECX + 0x18) + piStack_28[0xb] * 4);
      if ((*puVar4 & 0xff000000) != 0x24000000) {
        return 0;
      }
      iStack_1c = -1;
      if ((((uVar12 != 0) && (piStack_c[1] == -1)) &&
          ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar3 * 4) + 4) & 0x80) != 0)) &&
         (piVar3[1] == -1)) {
        if ((*(double *)(piStack_c + 4) == 0.0) && (*(double *)(piVar3 + 4) == 1.0)) {
          iStack_1c = 0x22000001;
        }
        else if ((*(double *)(piStack_c + 4) == 1.0) && (*(double *)(piVar3 + 4) == 0.0)) {
          iStack_1c = 0x23000001;
        }
      }
      uVar10 = puVar4[3];
      uVar5 = 0;
      if (uVar10 != 0) {
        piVar7 = (int *)puVar4[4];
        do {
          if (*piVar7 == iVar11) break;
          uVar5 = uVar5 + 1;
          piVar7 = piVar7 + 1;
        } while (uVar5 < uVar10);
      }
      param_3 = 0;
      iVar8 = *(int *)(in_ECX + 0x14);
      iStack_2c = uVar10 * 4;
      piStack_18 = (int *)(puVar4[2] + uVar5 * 4);
      piStack_14 = (int *)(puVar4[2] + (uVar10 + uVar5) * 4);
      do {
        piStack_20 = *(int **)(*(int *)(iVar8 + *piStack_18 * 4) + 0x1c);
        iVar11 = *(int *)(*(int *)(iVar8 + *piStack_14 * 4) + 0x1c);
        piVar7 = *(int **)(iVar8 + iVar11 * 4);
        if (((piVar7[1] == -1) &&
            ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + *piVar7 * 4) + 4) & 2) != 0)) &&
           (puVar4 = *(uint **)(*(int *)(in_ECX + 0x18) + piVar7[0xb] * 4),
           (*puVar4 & 0xff000000) == 0x11000000)) {
          uVar5 = 0;
          if (puVar4[3] != 0) {
            piVar7 = (int *)puVar4[4];
            do {
              if (*piVar7 == iVar11) break;
              uVar5 = uVar5 + 1;
              piVar7 = piVar7 + 1;
              piStack_30 = piVar7;
            } while (uVar5 < puVar4[3]);
          }
          piVar7 = *(int **)(*(int *)(iVar8 + *(int *)(puVar4[2] + uVar5 * 4) * 4) + 0x1c);
          iVar11 = iStack_1c;
          if (iStack_1c != -1) {
LAB_007871bd:
            FUN_007851ab();
            iVar8 = FUN_00785202(iVar11,2,1,0);
            if ((-1 < iVar8) && (iVar8 = FUN_007854e4(param_1), -1 < iVar8)) {
              *piStack_58 = param_2;
              *puStack_60 = (uint)piStack_20;
              puStack_60[1] = (uint)piVar7;
              iVar8 = FUN_00785f7c(auStack_68,param_2,piStack_20,piVar7);
            }
            FUN_007851da();
            return iVar8;
          }
          if ((piVar1 == piVar7) && (piVar2 == piStack_20)) {
            iVar11 = 0x20000001;
            goto LAB_007871bd;
          }
          if ((piVar1 == piStack_20) && (piVar2 == piVar7)) {
            iVar11 = 0x21000001;
            goto LAB_007871bd;
          }
        }
        piStack_18 = piStack_18 + uVar10;
        param_3 = param_3 + 1;
        piStack_14 = piStack_14 + -uVar10;
        if (1 < param_3) {
          return 0;
        }
      } while( true );
    }
  }
LAB_00787092:
  piVar7[7] = (int)piVar6;
  return 0;
}

