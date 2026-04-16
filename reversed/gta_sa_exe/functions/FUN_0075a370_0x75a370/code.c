/*
 * Decompiled function
 * Entry address: 0x75a370
 * Signature: undefined FUN_0075a370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0075a250 @ 0x75a250 | (global)
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

int FUN_0075a370(int *param_1,short *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  short *psStack_14;
  int iStack_10;
  
  iStack_10 = 0;
  psStack_14 = (short *)0x0;
  if (param_2 == (short *)0x0) {
    return 0;
  }
  do {
    iVar9 = -1;
    iVar8 = *(int *)(param_2 + 2);
    if (param_5 < 4) {
      if ((iVar8 == 0) || (*(int *)(iVar8 + 0x1c) != 0)) {
        iVar8 = *(int *)(param_2 + 4);
        if (iVar8 == 0) {
          return iStack_10;
        }
        iVar7 = *(int *)(iVar8 + 0x1c);
LAB_0075a3d0:
        if (iVar7 != 0) {
          return iStack_10;
        }
      }
    }
    else if ((iVar8 == 0) || (*(int *)(iVar8 + 0x18) != 0)) {
      iVar8 = *(int *)(param_2 + 4);
      if (iVar8 == 0) {
        return iStack_10;
      }
      iVar7 = *(int *)(iVar8 + 0x18);
      goto LAB_0075a3d0;
    }
    if (iVar8 == 0) {
      return iStack_10;
    }
    iStack_10 = iStack_10 + 1;
    FUN_0075a250(iVar8,param_3,param_5);
    psVar3 = *(short **)(iVar8 + 4);
    if (param_2 == psVar3) {
      iVar9 = 0;
    }
    else if (param_2 == *(short **)(iVar8 + 8)) {
      iVar9 = 1;
    }
    else if (param_2 == *(short **)(iVar8 + 0xc)) {
      iVar9 = 2;
    }
    psVar10 = *(short **)(iVar8 + 4 + ((iVar9 + 1) % 3) * 4);
    if (*(int *)(psVar10 + 2) == iVar8) {
      sVar1 = psVar10[1];
    }
    else {
      sVar1 = *psVar10;
    }
    uVar4 = param_1[1];
    iVar9 = *param_1;
    sVar2 = *(short *)(iVar9 + -2 + uVar4 * 2);
    psVar10 = psVar3;
    if (((*psVar3 != sVar2) || (psVar3[1] != sVar1)) && ((*psVar3 != sVar1 || (psVar3[1] != sVar2)))
       ) {
      psVar10 = *(short **)(iVar8 + 8);
      if (((*psVar10 != sVar2) || (psVar10[1] != sVar1)) &&
         ((*psVar10 != sVar1 || (psVar10[1] != sVar2)))) {
        psVar10 = *(short **)(iVar8 + 0xc);
        if (((*psVar10 != sVar2) || (psVar10[1] != sVar1)) &&
           ((*psVar10 != sVar1 || (psVar10[1] != sVar2)))) {
          psVar10 = (short *)0x0;
        }
      }
    }
    if (param_5 < 4) {
      if (psVar10 == (short *)0x0) goto LAB_0075a538;
      if ((*(int *)(psVar10 + 2) == 0) || (*(int *)(*(int *)(psVar10 + 2) + 0x1c) != 0)) {
        iVar7 = 0;
      }
      else {
        iVar7 = 1;
      }
      if ((*(int *)(psVar10 + 4) == 0) || (*(int *)(*(int *)(psVar10 + 4) + 0x1c) != 0)) {
LAB_0075a52c:
        iVar6 = 0;
      }
      else {
        iVar6 = 1;
      }
LAB_0075a52e:
      if (iVar7 + iVar6 == 0) goto LAB_0075a538;
      *(short *)(iVar9 + uVar4 * 2) = sVar1;
    }
    else {
      if (psVar10 != (short *)0x0) {
        if ((*(int *)(psVar10 + 2) == 0) || (*(int *)(*(int *)(psVar10 + 2) + 0x18) != 0)) {
          iVar7 = 0;
        }
        else {
          iVar7 = 1;
        }
        if ((*(int *)(psVar10 + 4) == 0) || (*(int *)(*(int *)(psVar10 + 4) + 0x18) != 0))
        goto LAB_0075a52c;
        iVar6 = 1;
        goto LAB_0075a52e;
      }
LAB_0075a538:
      if ((((psVar3 == param_2) || (psVar3 == psVar10)) &&
          ((psVar3 = *(short **)(iVar8 + 8), psVar3 == param_2 || (psVar3 == psVar10)))) &&
         ((psVar5 = *(short **)(iVar8 + 0xc), psVar3 = psStack_14, psVar5 != param_2 &&
          (psVar5 != psVar10)))) {
        psVar3 = psVar5;
      }
      psStack_14 = psVar3;
      if (param_5 < 4) {
        if (psStack_14 == (short *)0x0) goto LAB_0075a63d;
        if ((*(int *)(psStack_14 + 2) == 0) || (*(int *)(*(int *)(psStack_14 + 2) + 0x1c) != 0)) {
          iVar8 = 0;
        }
        else {
          iVar8 = 1;
        }
        if ((*(int *)(psStack_14 + 4) == 0) || (*(int *)(*(int *)(psStack_14 + 4) + 0x1c) != 0)) {
LAB_0075a5e5:
          iVar7 = 0;
        }
        else {
          iVar7 = 1;
        }
      }
      else {
        if (psStack_14 == (short *)0x0) goto LAB_0075a63d;
        if ((*(int *)(psStack_14 + 2) == 0) || (*(int *)(*(int *)(psStack_14 + 2) + 0x18) != 0)) {
          iVar8 = 0;
        }
        else {
          iVar8 = 1;
        }
        if ((*(int *)(psStack_14 + 4) == 0) || (*(int *)(*(int *)(psStack_14 + 4) + 0x18) != 0))
        goto LAB_0075a5e5;
        iVar7 = 1;
      }
      if ((iVar8 + iVar7 == 0) || ((uVar4 & 1) != 0)) {
LAB_0075a63d:
        *(short *)(*param_1 + param_1[1] * 2) = sVar1;
        param_1[1] = param_1[1] + 1;
        return iStack_10;
      }
      *(undefined2 *)(iVar9 + uVar4 * 2) = *(undefined2 *)(iVar9 + -4 + uVar4 * 2);
      iVar8 = param_1[1];
      param_1[1] = iVar8 + 1;
      *(short *)(*param_1 + (iVar8 + 1) * 2) = sVar1;
      psVar10 = psStack_14;
    }
    param_1[1] = param_1[1] + 1;
    param_2 = psVar10;
    if (psVar10 == (short *)0x0) {
      return iStack_10;
    }
  } while( true );
}

