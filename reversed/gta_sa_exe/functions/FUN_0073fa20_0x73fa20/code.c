/*
 * Decompiled function
 * Entry address: 0x73fa20
 * Signature: undefined FUN_0073fa20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0073ec40 @ 0x73ec40 | (global)
 * CALLEE: FUN_004e69f0 @ 0x4e69f0 | (global)
 * CALLEE: FUN_005591e0 @ 0x5591e0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00743d70 @ 0x743d70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: float10 | float10
 */

undefined4 FUN_0073fa20(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_ECX;
  float10 fVar4;
  
  if (((in_ECX[1] == 0) || (in_ECX[1] == 1)) && (0 < (int)in_ECX[2])) {
    cVar2 = FUN_0073ec40(param_1,param_2,param_3);
    if (cVar2 == '\0') {
      return 1;
    }
    if (*(int *)(param_1 + 0x460) != 0) {
      FUN_004e69f0(0x91);
    }
    if (DAT_00969178 == '\0') {
      if (0 < (int)in_ECX[2]) {
        in_ECX[2] = in_ECX[2] + -1;
      }
      if ((((int)in_ECX[3] < 25000) && (0 < (int)in_ECX[3])) &&
         (((*(byte *)(param_1 + 0x36) & 0xf8) != 0 ||
          (fVar4 = (float10)FUN_005591e0(), fVar4 < (float10)100.0)))) {
        in_ECX[3] = in_ECX[3] + -1;
      }
    }
    in_ECX[1] = 1;
    if (in_ECX[2] == 0) {
      if (in_ECX[3] != 0) {
        in_ECX[1] = 2;
        iVar1 = DAT_00b7cb84;
        FUN_00743c60(*in_ECX,1);
        iVar3 = FUN_00743d70();
        in_ECX[4] = iVar3 + iVar1;
        return 1;
      }
    }
    else {
      in_ECX[4] = DAT_00b7cb84 + 1000;
    }
    return 1;
  }
  return 0;
}

