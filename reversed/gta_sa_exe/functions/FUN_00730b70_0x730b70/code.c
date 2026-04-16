/*
 * Decompiled function
 * Entry address: 0x730b70
 * Signature: undefined FUN_00730b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0072fe80 @ 0x72fe80 | (global)
 * CALLEE: FUN_0072fff0 @ 0x72fff0 | (global)
 * CALLEE: FUN_00730020 @ 0x730020 | (global)
 * CALLEE: FUN_00730ad0 @ 0x730ad0 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: float | float
 */

void FUN_00730b70(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  float fStack_24;
  int iStack_20;
  uint uStack_8;
  uint uStack_4;
  
  if (DAT_008d6084 != '\0') {
    uVar1 = (**(code **)(*param_1 + 0x34))(param_1);
    (**(code **)(*param_1 + 0x44))(param_1,0,&fStack_24);
    if ((uStack_8 == uStack_4) && (iVar2 = 1, 1 < DAT_00c87c60)) {
      fStack_24 = (float)(int)uStack_8;
      if ((int)uStack_8 < 0) {
        fStack_24 = fStack_24 + 4.2949673e+09;
      }
      piVar3 = &DAT_00c87c84;
      do {
        if ((((float)piVar3[1] == fStack_24) && (iStack_20 == *piVar3)) &&
           ((uint)(uVar1 < 2) == piVar3[2])) {
          piVar3[4] = piVar3[4] + 1;
          if (piVar3[3] <= piVar3[5]) {
            FUN_00730020(piVar3[3] * 2);
            FUN_00730ad0(param_1);
            return;
          }
          *(int **)(piVar3[6] + piVar3[5] * 4) = param_1;
          piVar3[5] = piVar3[5] + 1;
          return;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 7;
      } while (iVar2 < DAT_00c87c60);
    }
    if (((DAT_00c87c60 < 0x11) && (uStack_8 == uStack_4)) && (0x1f < uStack_8)) {
      if (uStack_8 < 0x101) {
        FUN_0072fe80(iStack_20,uStack_8,(uint)(uVar1 < 2),0x10);
        iVar2 = DAT_00c87c60;
        FUN_0072fff0(param_1);
        DAT_00c87c60 = iVar2 + 1;
        return;
      }
    }
    else if ((uStack_8 < 0x101) && (uStack_4 < 0x101)) {
      DAT_00c87c78 = DAT_00c87c78 + 1;
      if ((DAT_00c87c74 <= DAT_00c87c7c) &&
         (FUN_00730020(DAT_00c87c74 * 2), DAT_00c87c74 <= DAT_00c87c7c)) {
        return;
      }
      *(int **)(DAT_00c87c80 + DAT_00c87c7c * 4) = param_1;
      DAT_00c87c7c = DAT_00c87c7c + 1;
      return;
    }
  }
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

