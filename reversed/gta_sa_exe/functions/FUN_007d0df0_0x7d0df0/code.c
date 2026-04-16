/*
 * Decompiled function
 * Entry address: 0x7d0df0
 * Signature: undefined FUN_007d0df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: double * | double
 * TYPE: undefined4 | undefined4
 */

void FUN_007d0df0(int param_1,int param_2,int param_3,int param_4,double *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  undefined2 uStack_14;
  undefined2 uStack_10;
  undefined2 uStack_c;
  
  if (param_2 < 3) {
    if (param_2 == 0) {
      param_2 = 1;
    }
    if (((param_3 < 0) || (param_4 == 0)) || (param_2 == 1)) {
      param_3 = 0;
    }
    *(char *)(param_1 + 0x1ad) = (char)param_3;
    *(char *)(param_1 + 0x1ac) = (char)param_2;
    if (0 < param_3) {
      if (*(int *)(param_1 + 0x1b0) == 0) {
        uVar1 = FUN_007debd0(param_1,param_3);
        *(undefined4 *)(param_1 + 0x1b0) = uVar1;
        iVar3 = 0;
        if (0 < param_3) {
          do {
            iVar2 = iVar3 + 1;
            *(undefined1 *)(iVar3 + *(int *)(param_1 + 0x1b0)) = 0xff;
            iVar3 = iVar2;
          } while (iVar2 < param_3);
        }
      }
      if (*(int *)(param_1 + 0x1b4) == 0) {
        uVar1 = FUN_007debd0(param_1,param_3 * 2);
        *(undefined4 *)(param_1 + 0x1b4) = uVar1;
        uVar1 = FUN_007debd0(param_1,param_3 * 2);
        *(undefined4 *)(param_1 + 0x1b8) = uVar1;
        iVar3 = 0;
        if (0 < param_3) {
          do {
            iVar3 = iVar3 + 1;
            *(undefined2 *)(*(int *)(param_1 + 0x1b4) + -2 + iVar3 * 2) = 0x100;
            *(undefined2 *)(*(int *)(param_1 + 0x1b8) + -2 + iVar3 * 2) = 0x100;
          } while (iVar3 < param_3);
        }
      }
      iVar3 = 0;
      if (0 < param_3) {
        do {
          if (0.0 <= *(double *)(param_4 + iVar3 * 8)) {
            uStack_10 = (undefined2)
                        (int)ROUND((float)((float10)*(double *)(param_4 + iVar3 * 8) *
                                           (float10)256.0 + (float10)0.5));
            *(undefined2 *)(*(int *)(param_1 + 0x1b8) + iVar3 * 2) = uStack_10;
            uStack_c = (undefined2)
                       (int)ROUND((float)((float10)256.0 / (float10)*(double *)(param_4 + iVar3 * 8)
                                         + (float10)0.5));
            *(undefined2 *)(*(int *)(param_1 + 0x1b4) + iVar3 * 2) = uStack_c;
          }
          else {
            *(undefined2 *)(*(int *)(param_1 + 0x1b4) + iVar3 * 2) = 0x100;
            *(undefined2 *)(*(int *)(param_1 + 0x1b8) + iVar3 * 2) = 0x100;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_3);
      }
    }
    if (*(int *)(param_1 + 0x1bc) == 0) {
      uVar1 = FUN_007debd0(param_1,10);
      *(undefined4 *)(param_1 + 0x1bc) = uVar1;
      uVar1 = FUN_007debd0(param_1,10);
      *(undefined4 *)(param_1 + 0x1c0) = uVar1;
      iVar3 = 0;
      do {
        iVar2 = iVar3 + 2;
        *(undefined2 *)(iVar3 + *(int *)(param_1 + 0x1bc)) = 8;
        *(undefined2 *)(iVar3 + *(int *)(param_1 + 0x1c0)) = 8;
        iVar3 = iVar2;
      } while (iVar2 < 10);
    }
    iVar3 = 0;
    pdVar4 = param_5;
    do {
      if ((param_5 == (double *)0x0) || (*pdVar4 < 0.0)) {
        *(undefined2 *)(iVar3 + *(int *)(param_1 + 0x1bc)) = 8;
        *(undefined2 *)(iVar3 + *(int *)(param_1 + 0x1c0)) = 8;
      }
      else if (1.0 <= *pdVar4) {
        uStack_10 = (undefined2)(int)ROUND((float)((float10)8.0 / (float10)*pdVar4 + (float10)0.5));
        *(undefined2 *)(iVar3 + *(int *)(param_1 + 0x1c0)) = uStack_10;
        uStack_14 = (undefined2)(int)ROUND((float)((float10)*pdVar4 * (float10)8.0 + (float10)0.5));
        *(undefined2 *)(iVar3 + *(int *)(param_1 + 0x1bc)) = uStack_14;
      }
      iVar3 = iVar3 + 2;
      pdVar4 = pdVar4 + 1;
    } while (iVar3 < 10);
    return;
  }
  FUN_007d3510(param_1,s_Unknown_filter_heuristic_method_008df090);
  return;
}

