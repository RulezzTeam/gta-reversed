/*
 * Decompiled function
 * Entry address: 0x77395f
 * Signature: undefined FUN_0077395f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007850ce @ 0x7850ce | (global)
 * CALLEE: FUN_007850b8 @ 0x7850b8 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 */

bool FUN_0077395f(undefined4 *param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  uint uStack_c;
  int iStack_8;
  
  uVar2 = (uint)param_4;
  if (param_2 == (undefined4 *)0x2) {
    if (param_3 * (int)param_4 != 0) {
      piVar3 = (int *)FUN_007850ce(*param_1);
      if (((piVar3 == (int *)0x0) || (iVar4 = FUN_007850b8(*piVar3), iVar4 == 0)) ||
         ((*(byte *)(iVar4 + 4) & 0x20) == 0)) {
        return true;
      }
      uVar1 = (int)param_4 + 3;
      uStack_c = 0;
      if (param_3 != 0) {
        iStack_8 = 0;
        param_4 = param_1;
        do {
          param_1 = (undefined4 *)0x0;
          if (uVar2 != 0) {
            param_2 = param_4;
            do {
              piVar5 = (int *)FUN_007850ce(*param_2);
              if (piVar5 == (int *)0x0) {
                return true;
              }
              if (*piVar3 != *piVar5) {
                return true;
              }
              if (((uint)param_1 >> 2) + piVar3[2] + iStack_8 != piVar5[2]) {
                return true;
              }
              if (((uint)param_1 & 3) + piVar3[3] != piVar5[3]) {
                return true;
              }
              param_1 = (undefined4 *)((int)param_1 + 1);
              param_2 = param_2 + 1;
            } while (param_1 < uVar2);
          }
          uStack_c = uStack_c + 1;
          iStack_8 = iStack_8 + (uVar1 >> 2);
          param_4 = param_4 + uVar2;
        } while (uStack_c < param_3);
      }
    }
    bVar6 = false;
  }
  else {
    bVar6 = 1 < param_3;
  }
  return bVar6;
}

