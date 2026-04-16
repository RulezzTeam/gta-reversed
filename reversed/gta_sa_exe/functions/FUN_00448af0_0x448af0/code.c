/*
 * Decompiled function
 * Entry address: 0x448af0
 * Signature: undefined FUN_00448af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

uint FUN_00448af0(uint param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((-1 < (int)param_1) && (piVar1 = (int *)(&DAT_00a9b0c8)[param_1], piVar1 != (int *)0x0)) {
    iVar2 = (**(code **)(*piVar1 + 4))();
    param_1 = 0;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*piVar1 + 4))();
      param_1 = *(ushort *)(iVar2 + 0x12) & 0x7800;
      if (param_1 == 0x3800) {
        return 0x3801;
      }
    }
  }
  return param_1 & 0xffffff00;
}

