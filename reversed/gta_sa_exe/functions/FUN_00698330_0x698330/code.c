/*
 * Decompiled function
 * Entry address: 0x698330
 * Signature: undefined FUN_00698330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00697600 @ 0x697600 | (global)
 * CALLEE: FUN_0046fe60 @ 0x46fe60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_00698330(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (iVar2 == 0x3fc) {
    iVar2 = FUN_00697600(param_1);
    if (iVar2 != in_ECX[3]) {
      cVar1 = (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0);
      if (cVar1 != '\0') {
        iVar2 = (**(code **)(*in_ECX + 0x24))(param_1);
        return iVar2;
      }
    }
  }
  else {
    iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
    if (iVar2 == 0x387) {
      iVar2 = FUN_00697600(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      if (in_ECX[3] != iVar2) {
        in_ECX[3] = iVar2;
        FUN_0046fe60(iVar2 + 4,0x3fc00000,0x40000000,0);
      }
    }
  }
  return in_ECX[2];
}

