/*
 * Decompiled function
 * Entry address: 0x730510
 * Signature: undefined FUN_00730510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072ff60 @ 0x72ff60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_00730510(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (1 < param_3) {
    param_3 = 0;
  }
  if (param_1 == param_2) {
    iVar2 = 1;
    if (1 < DAT_00c87c60) {
      piVar4 = &DAT_00c87c8c;
      do {
        if ((((float)piVar4[-1] == (float)param_1) && (param_3 == *piVar4)) &&
           (param_4 == piVar4[-2])) {
          if (iVar2 * 0x1c != -0xc87c68) {
            if ((&DAT_00c87c7c)[iVar2 * 7] == 0) {
              iVar2 = 0;
            }
            else {
              iVar3 = (&DAT_00c87c7c)[iVar2 * 7] + -1;
              (&DAT_00c87c78)[iVar2 * 7] = (&DAT_00c87c78)[iVar2 * 7] + -1;
              (&DAT_00c87c7c)[iVar2 * 7] = iVar3;
              iVar2 = *(int *)((&DAT_00c87c80)[iVar2 * 7] + iVar3 * 4);
            }
            goto LAB_00730581;
          }
          break;
        }
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 7;
      } while (iVar2 < DAT_00c87c60);
    }
  }
  iVar2 = FUN_0072ff60(param_4,param_1,param_2,param_3);
LAB_00730581:
  *param_5 = iVar2;
  if (iVar2 != 0) {
    return 0;
  }
  uVar1 = (**(code **)(*DAT_00c97c28 + 0x5c))
                    (DAT_00c97c28,param_1,param_2,param_3,0,param_4,1,param_5,0);
  return uVar1;
}

