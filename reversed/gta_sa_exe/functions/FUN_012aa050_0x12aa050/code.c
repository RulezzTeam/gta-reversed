/*
 * Decompiled function
 * Entry address: 0x12aa050
 * Signature: undefined FUN_012aa050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a7500 @ 0x12a7500 | (global)
 * CALLEE: FUN_012a6af0 @ 0x12a6af0 | (global)
 * CALLEE: FUN_012aa010 @ 0x12aa010 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint | uint
 */

undefined4 FUN_012aa050(int *param_1,uint *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iStack_14;
  
  if (((param_1 == (int *)0x0) || (param_2 == (uint *)0x0)) || (*param_2 < 4)) {
    uVar2 = 0;
  }
  else {
    uVar3 = *param_1 * 5 + 4;
    if ((int)*param_2 < (int)uVar3) {
      uVar2 = 0;
    }
    else {
      *param_2 = uVar3;
      FUN_012a7500();
      for (iStack_14 = 0; iStack_14 < *param_1; iStack_14 = iStack_14 + 1) {
        iVar4 = FUN_012a6af0(0);
        if (iVar4 == 0) {
          return 0;
        }
        cVar1 = FUN_012aa010((int)param_1 + iStack_14 * 5 + 4,5);
        if (cVar1 == '\0') {
          return 0;
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}

