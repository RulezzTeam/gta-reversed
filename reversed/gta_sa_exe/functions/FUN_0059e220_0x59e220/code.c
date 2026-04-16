/*
 * Decompiled function
 * Entry address: 0x59e220
 * Signature: undefined FUN_0059e220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f1fd0 @ 0x7f1fd0 | (global)
 * CALLEE: FUN_00822394 @ 0x822394 | (global)
 * CALLEE: FUN_007ed9b0 @ 0x7ed9b0 | (global)
 * CALLEE: FUN_0059de40 @ 0x59de40 | (global)
 * CALLEE: FUN_0059ddd0 @ 0x59ddd0 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_0059e220(float param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  float *pfVar9;
  int in_ECX;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float10 fVar13;
  int iStack_30;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar12 = 0;
  bVar7 = true;
  iStack_30 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    pfVar10 = (float *)0x0;
    do {
      iVar8 = *(int *)(in_ECX + 8) + iVar12;
      pfVar11 = pfVar10;
      if (*(char *)(*(int *)(in_ECX + 8) + 0x4c + iVar12) == '\0') {
        *(float *)(iVar8 + 0x48) = *(float *)(iVar8 + 0x48) - param_1 * 0.008;
        iVar8 = iVar12 + *(int *)(in_ECX + 8);
        *(float *)(iVar8 + 0x30) = param_1 * *(float *)(iVar8 + 0x40) + *(float *)(iVar8 + 0x30);
        iVar8 = iVar12 + *(int *)(in_ECX + 8);
        *(float *)(iVar8 + 0x34) = param_1 * *(float *)(iVar8 + 0x44) + *(float *)(iVar8 + 0x34);
        iVar8 = *(int *)(in_ECX + 8) + iVar12;
        *(float *)(iVar8 + 0x38) = param_1 * *(float *)(iVar8 + 0x48) + *(float *)(iVar8 + 0x38);
        if (*(int *)(in_ECX + 0xc) < 5) {
          iVar8 = iVar12 + *(int *)(in_ECX + 8);
          FUN_007f1fd0(iVar8,iVar8 + 100,param_1 * *(float *)(iVar12 + 0x60 + *(int *)(in_ECX + 8)),
                       1);
        }
        else {
          cVar3 = *(char *)(*(int *)(in_ECX + 8) + 0x58 + iVar12);
          pfVar9 = (float *)(*(int *)(in_ECX + 8) + iVar12);
          pfVar11 = pfVar9;
          if (cVar3 != '\0') {
            if (cVar3 == '\x01') {
              pfVar11 = pfVar9 + 4;
            }
            else {
              pfVar11 = pfVar10;
              if (cVar3 == '\x02') {
                pfVar11 = pfVar9 + 8;
              }
            }
          }
          fVar4 = *(float *)(in_ECX + 0x14);
          fVar5 = *(float *)(in_ECX + 0x18);
          fVar6 = *(float *)(in_ECX + 0x1c);
          fVar13 = (float10)FUN_00822394((double)(fVar6 * pfVar11[2] +
                                                 fVar5 * pfVar11[1] + fVar4 * *pfVar11));
          if ((float10)0.01 < ABS(fVar13)) {
            fStack_20 = fVar6 * pfVar11[1] - fVar5 * pfVar11[2];
            fStack_1c = fVar4 * pfVar11[2] - fVar6 * *pfVar11;
            fStack_18 = fVar5 * *pfVar11 - fVar4 * pfVar11[1];
            FUN_007ed9b0(&fStack_20,&fStack_20);
            iVar8 = iVar12 + *(int *)(in_ECX + 8);
            uStack_14 = *(undefined4 *)(iVar8 + 0x30);
            uStack_10 = *(undefined4 *)(iVar8 + 0x34);
            uStack_c = *(undefined4 *)(iVar8 + 0x38);
            FUN_007f1fd0(iVar8,&fStack_20,(float)fVar13 * 57.295776 * param_1 * 0.05,2);
            puVar1 = (undefined4 *)(iVar12 + 0x30 + *(int *)(in_ECX + 8));
            *puVar1 = uStack_14;
            puVar1[1] = uStack_10;
            puVar1[2] = uStack_c;
          }
        }
        iVar8 = *(int *)(in_ECX + 8) + iVar12;
        if (*(float *)(*(int *)(in_ECX + 8) + 0x38 + iVar12) - *(float *)(iVar8 + 0x5c) <
            *(float *)(in_ECX + 0x10)) {
          FUN_0059de40(iVar8,param_1,in_ECX + 0x14,*(undefined4 *)(in_ECX + 0x10));
        }
      }
      *(int *)(iVar12 + 0x70 + *(int *)(in_ECX + 8)) =
           *(int *)(iVar12 + 0x70 + *(int *)(in_ECX + 8)) + -1;
      piVar2 = (int *)(iVar12 + 0x70 + *(int *)(in_ECX + 8));
      if (*piVar2 < 1) {
        *piVar2 = 0;
      }
      else {
        bVar7 = false;
      }
      iStack_30 = iStack_30 + 1;
      iVar12 = iVar12 + 0x74;
      pfVar10 = pfVar11;
    } while (iStack_30 < *(int *)(in_ECX + 4));
    if (!bVar7) goto LAB_0059e46a;
  }
  FUN_0059ddd0();
LAB_0059e46a:
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  return;
}

