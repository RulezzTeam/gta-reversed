/*
 * Decompiled function
 * Entry address: 0x42b470
 * Signature: undefined FUN_0042b470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b11 @ 0x821b11 | (global)
 * CALLEE: FUN_00417610 @ 0x417610 | (global)
 * TYPE: float | float
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

void FUN_0042b470(int param_1)

{
  short *psVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar5 = param_1;
  if (*(short *)(param_1 + 0x45e) != 0) {
    FUN_00821b11(*(short *)(param_1 + 0x45e));
  }
  uVar7 = *(uint *)(param_1 + 0x390);
  sVar8 = 0;
  iVar6 = (uVar7 & 0xffff) * 4;
  do {
    psVar1 = (short *)(*(int *)(&DAT_0096fa94 + iVar6) +
                      ((int)sVar8 +
                      (int)*(short *)(*(int *)(&DAT_0096f854 + (uVar7 & 0xffff) * 4) + 0x10 +
                                     (uVar7 >> 0x10) * 0x1c)) * 4);
    if ((*psVar1 == *(short *)(param_1 + 0x394)) && (psVar1[1] == *(short *)(param_1 + 0x396)))
    break;
    sVar8 = sVar8 + 1;
  } while (sVar8 < 0xc);
  *(undefined2 *)(param_1 + 0x3a6) =
       *(undefined2 *)
        (*(int *)(&DAT_0096fdf4 + iVar6) +
        ((int)*(short *)(*(int *)(&DAT_0096f854 + (uVar7 & 0xffff) * 4) + 0x10 +
                        (uVar7 >> 0x10) * 0x1c) + (int)sVar8) * 2);
  if ((*(ushort *)(param_1 + 0x390) < *(ushort *)(param_1 + 0x394)) ||
     ((*(ushort *)(param_1 + 0x390) == *(ushort *)(param_1 + 0x394) &&
      (*(ushort *)(param_1 + 0x392) < *(ushort *)(param_1 + 0x396))))) {
    *(undefined1 *)(param_1 + 0x3b6) = 0xff;
  }
  else {
    *(undefined1 *)(param_1 + 0x3b6) = 1;
  }
  if ((*(byte *)(*(int *)(&DAT_0096f854 + (uVar7 & 0xffff) * 4) + 0x18 + (uVar7 >> 0x10) * 0x1c) &
      0xf) == 1) {
    iVar10 = 0;
    iVar9 = (int)*(short *)(*(int *)(&DAT_0096f854 + (uVar7 & 0xffff) * 4) + 0x10 +
                           (uVar7 >> 0x10) * 0x1c);
    goto LAB_0042b75c;
  }
  iVar10 = -1;
  iVar6 = 0;
  fStack_1c = 999999.9;
  if ((*(byte *)(*(int *)(&DAT_0096f854 + (uVar7 & 0xffff) * 4) + 0x18 + (uVar7 >> 0x10) * 0x1c) &
      0xf) == 0) {
LAB_0042b731:
    iVar10 = 0;
  }
  else {
    do {
      uVar7 = *(uint *)(iVar5 + 0x390);
      uVar4 = *(uint *)(*(int *)(&DAT_0096fa94 + (uVar7 & 0xffff) * 4) +
                       (*(short *)(*(int *)(&DAT_0096f854 + (uVar7 & 0xffff) * 4) + 0x10 +
                                  (uVar7 >> 0x10) * 0x1c) + iVar6) * 4);
      param_1._2_2_ = (ushort)(uVar4 >> 0x10);
      if ((((short)uVar4 != *(short *)(iVar5 + 0x394)) ||
          (param_1._2_2_ != *(ushort *)(iVar5 + 0x396))) &&
         (*(int *)(&DAT_0096f854 + (uVar4 & 0xffff) * 4) != 0)) {
        iVar9 = (uVar7 >> 0x10) * 0x1c + *(int *)(&DAT_0096f854 + (uVar7 & 0xffff) * 4);
        fStack_4 = (float)(int)*(short *)(iVar9 + 0xc) * 0.125;
        fStack_8 = (float)(int)*(short *)(iVar9 + 10) * 0.125;
        fStack_c = (float)(int)*(short *)(iVar9 + 8) * 0.125;
        iVar9 = (uint)param_1._2_2_ * 0x1c + *(int *)(&DAT_0096f854 + (uVar4 & 0xffff) * 4);
        fStack_10 = (float)(int)*(short *)(iVar9 + 0xc) * 0.125;
        fStack_14 = (float)(int)*(short *)(iVar9 + 10) * 0.125;
        fStack_18 = (float)(int)*(short *)(iVar9 + 8) * 0.125;
        if (*(int *)(iVar5 + 0x14) == 0) {
          iVar9 = iVar5 + 4;
        }
        else {
          iVar9 = *(int *)(iVar5 + 0x14) + 0x30;
        }
        fVar11 = (float10)FUN_00417610(&fStack_c,&fStack_18,iVar9);
        if (fVar11 < (float10)fStack_1c) {
          fStack_1c = (float)fVar11;
          iVar10 = iVar6;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(*(byte *)(*(int *)(&DAT_0096f854 +
                                             (*(uint *)(iVar5 + 0x390) & 0xffff) * 4) + 0x18 +
                                    (*(uint *)(iVar5 + 0x390) >> 0x10) * 0x1c) & 0xf));
    if (iVar10 < 0) goto LAB_0042b731;
  }
  uVar7 = *(uint *)(iVar5 + 0x390);
  iVar6 = (uVar7 & 0xffff) << 2;
  iVar9 = *(short *)(*(int *)(&DAT_0096f854 + (uVar7 & 0xffff) * 4) + 0x10 + (uVar7 >> 0x10) * 0x1c)
          + iVar10;
LAB_0042b75c:
  *(undefined2 *)(iVar5 + 0x3a4) = *(undefined2 *)(*(int *)(&DAT_0096fdf4 + iVar6) + iVar9 * 2);
  puVar2 = (ushort *)
           (*(int *)(&DAT_0096fa94 + iVar6) +
           (*(short *)(*(int *)(&DAT_0096f854 + (uVar7 & 0xffff) * 4) + 0x10 +
                      (uVar7 >> 0x10) * 0x1c) + iVar10) * 4);
  uVar3 = *puVar2;
  if ((*(ushort *)(iVar5 + 0x390) <= uVar3) &&
     ((uVar3 != *(ushort *)(iVar5 + 0x390) || (*(ushort *)(iVar5 + 0x392) <= puVar2[1])))) {
    *(undefined1 *)(iVar5 + 0x3b5) = 1;
    return;
  }
  *(undefined1 *)(iVar5 + 0x3b5) = 0xff;
  return;
}

