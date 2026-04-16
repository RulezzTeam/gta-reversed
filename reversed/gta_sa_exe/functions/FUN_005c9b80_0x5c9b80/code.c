/*
 * Decompiled function
 * Entry address: 0x5c9b80
 * Signature: undefined FUN_005c9b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005c9a60 @ 0x5c9a60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

uint FUN_005c9b80(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  if (param_3 < param_5) {
    cVar2 = FUN_005c9a60(param_1,param_2,param_3,param_5);
    if (cVar2 == '\0') {
      return 0xffffffff;
    }
    param_2 = *(int *)(param_1 + 8);
    param_3 = *(int *)(param_1 + 0xc);
  }
  param_3 = param_3 - param_5;
  uVar3 = param_2 >> ((byte)param_3 & 0x1f) & (1 << ((byte)param_5 & 0x1f)) - 1U;
  if (*(int *)(param_4 + param_5 * 4) < (int)uVar3) {
    do {
      if (param_3 < 1) {
        cVar2 = FUN_005c9a60(param_1,param_2,param_3,1);
        if (cVar2 == '\0') {
          return 0xffffffff;
        }
        param_2 = *(int *)(param_1 + 8);
        param_3 = *(int *)(param_1 + 0xc);
      }
      param_3 = param_3 + -1;
      uVar3 = uVar3 << 1 | param_2 >> ((byte)param_3 & 0x1f) & 1U;
      iVar1 = param_5 * 4;
      param_5 = param_5 + 1;
    } while (*(int *)(param_4 + 4 + iVar1) < (int)uVar3);
  }
  *(int *)(param_1 + 8) = param_2;
  *(int *)(param_1 + 0xc) = param_3;
  if (param_5 < 0x11) {
    return (uint)*(byte *)(*(int *)(param_4 + 0x48 + param_5 * 4) + *(int *)(param_4 + 0x8c) + 0x11
                          + uVar3);
  }
  *(undefined4 *)(**(int **)(param_1 + 0x10) + 0x14) = 0x76;
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10),0xffffffff);
  return 0;
}

