/*
 * Decompiled function
 * Entry address: 0x601e00
 * Signature: undefined FUN_00601e00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004b8ca0 @ 0x4b8ca0 | (global)
 * CALLEE: FUN_00608970 @ 0x608970 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00601e00(int param_1,char param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *in_ECX;
  int iVar7;
  float10 fVar8;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((*(uint *)(param_1 + 0x46c) & 0x100) != 0) {
    return 0;
  }
  uStack_18 = 0;
  uStack_14 = 0;
  fStack_10 = 0.0;
  FUN_005e4280(&uStack_18,5,0);
  if (((*(uint *)(param_1 + 0x46c) & 0x4000000) == 0) && (1.0 <= *(float *)(param_1 + 0x540))) {
    iVar1 = *(int *)(param_1 + 0x14);
    iVar7 = iVar1 + 0x30;
    if (iVar1 == 0) {
      iVar7 = param_1 + 4;
    }
    if (*(float *)(iVar7 + 8) <= fStack_10) {
      if (param_2 != '\0') {
        return 1;
      }
      if (*(int *)(param_1 + 0x534) < 6) {
        iVar7 = *(int *)(*in_ECX + 0x14);
        if (iVar7 == 0) {
          iVar7 = *in_ECX + 4;
        }
        else {
          iVar7 = iVar7 + 0x30;
        }
        iVar3 = iVar1 + 0x30;
        if (iVar1 == 0) {
          iVar3 = param_1 + 4;
        }
        FUN_0040fe60(&fStack_c,iVar3,iVar7);
        fVar8 = (float10)FUN_00406da0();
        if ((fVar8 <= (float10)_DAT_008d2398 * (float10)_DAT_008d2398) &&
           (fVar2 = fStack_c * *(float *)(iVar1 + 0x10) +
                    fStack_4 * *(float *)(iVar1 + 0x18) + fStack_8 * *(float *)(iVar1 + 0x14),
           fVar2 < 0.0 == (fVar2 == 0.0))) {
          piVar4 = (int *)FUN_00681720();
          if ((piVar4 != (int *)0x0) &&
             ((iVar7 = (**(code **)(*piVar4 + 0x10))(), iVar7 == 1000 && (piVar4[4] == *in_ECX)))) {
            return 0;
          }
          iVar7 = FUN_004b8ca0();
          if (iVar7 != 0) {
            piVar4 = (int *)FUN_004b8ca0();
            iVar7 = (**(code **)(*piVar4 + 0x28))();
            if (iVar7 == *in_ECX) {
              uVar5 = FUN_00608970(4);
              uVar6 = FUN_00608830(*(undefined4 *)(*in_ECX + 0x598));
              if ((uVar5 & uVar6) != 0) {
                return 0;
              }
              uVar5 = FUN_00608970(3);
              uVar6 = FUN_00608830(*(undefined4 *)(*in_ECX + 0x598));
              if ((uVar5 & uVar6) != 0) {
                return 0;
              }
            }
          }
          iVar7 = FUN_005f7e80(param_1);
          if (((iVar7 == 0) || (*(int **)(iVar7 + 0x34) == (int *)0x0)) ||
             (iVar7 = (**(code **)(**(int **)(iVar7 + 0x34) + 0x28))(), iVar7 != *in_ECX)) {
            return 1;
          }
          uVar5 = FUN_00608970(4);
          uVar6 = FUN_00608830(*(undefined4 *)(*in_ECX + 0x598));
          if ((uVar5 & uVar6) != 0) {
            return 0;
          }
          uVar5 = FUN_00608970(3);
          uVar6 = FUN_00608830(*(undefined4 *)(*in_ECX + 0x598));
          if ((uVar5 & uVar6) != 0) {
            return 0;
          }
          return 1;
        }
      }
    }
  }
  return 0;
}

