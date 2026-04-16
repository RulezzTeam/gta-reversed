/*
 * Decompiled function
 * Entry address: 0x783df1
 * Signature: undefined FUN_00783df1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783a03 @ 0x783a03 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00783df1(undefined4 param_1,float *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  float *pfStack_8;
  
  pfStack_8 = (float *)0x0;
  iVar5 = (int)param_2;
  if (*(int *)(param_4 + 4) == 0xc) {
    iVar5 = *(int *)(param_4 + 0x20);
  }
  if (*(int *)(iVar5 + 4) == 1) {
    uVar4 = (int)param_2 << 4;
    pfStack_8 = operator_new(uVar4);
    if (pfStack_8 != (float *)0x0) {
      pfVar6 = pfStack_8;
      for (uVar2 = uVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pfVar6 = 0.0;
        pfVar6 = pfVar6 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)pfVar6 = 0;
        pfVar6 = (float *)((int)pfVar6 + 1);
      }
      if (param_2 != (float *)0x0) {
        param_4 = (int)param_2;
        pfVar6 = pfStack_8;
        iVar3 = param_3;
        param_2 = pfStack_8;
        do {
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            iVar1 = *(int *)(iVar5 + 8);
            if (*(int *)(iVar1 + 0x10) == 3) {
              *pfVar6 = (float)*(double *)(iVar1 + 0x18);
            }
            else {
              *pfVar6 = *(float *)(iVar1 + 0x18);
            }
            iVar5 = *(int *)(iVar5 + 0xc);
            pfVar6 = pfVar6 + 1;
          }
          pfVar6 = param_2 + 4;
          param_4 = param_4 + -1;
          iVar3 = param_3;
          param_2 = pfVar6;
        } while (param_4 != 0);
      }
      FUN_00783a03(pfStack_8,uVar4,6,param_5);
    }
  }
                    /* WARNING: Subroutine does not return */
  _free(pfStack_8);
}

