/*
 * Decompiled function
 * Entry address: 0x65b1e0
 * Signature: undefined FUN_0065b1e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00538f40 @ 0x538f40 | (global)
 * CALLEE: FUN_0065a240 @ 0x65a240 | (global)
 * TYPE: int | int
 */

int * FUN_0065b1e0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  
  piVar3 = (int *)in_ECX[2];
  if (((*(uint *)(param_1 + 0x46c) & 0x100) == 0) || (*(int *)(param_1 + 0x58c) == 0)) {
    piVar3 = (int *)(**(code **)(*in_ECX + 0x24))(param_1);
  }
  else {
    iVar2 = (**(code **)(*piVar3 + 0x10))();
    if (iVar2 == 0x2c6) {
      if (((char)in_ECX[4] != '\0') && ((*(byte *)in_ECX[6] & 8) != 0)) {
        iVar2 = *(int *)(in_ECX[3] + 0x14);
        if (iVar2 == 0) {
          iVar2 = in_ECX[3] + 4;
        }
        else {
          iVar2 = iVar2 + 0x30;
        }
        iVar2 = FUN_00538f40(iVar2,1,1);
        if (iVar2 == 0) {
          piVar3 = (int *)FUN_0065a240(0x2c7,param_1);
          return piVar3;
        }
        if (iVar2 != in_ECX[6]) {
          iVar1 = in_ECX[2];
          in_ECX[6] = iVar2;
          *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar2 + 4);
          *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar2 + 8);
          *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar2 + 0xc);
          return piVar3;
        }
      }
    }
    else {
      iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
      if ((iVar2 == 0x2c7) && ((char)in_ECX[4] != '\0')) {
        iVar2 = *(int *)(in_ECX[3] + 0x14);
        if (iVar2 == 0) {
          iVar2 = in_ECX[3] + 4;
        }
        else {
          iVar2 = iVar2 + 0x30;
        }
        iVar2 = FUN_00538f40(iVar2,1,1);
        if (iVar2 != 0) {
          piVar3 = (int *)(**(code **)(*in_ECX + 0x24))(param_1);
          return piVar3;
        }
      }
    }
  }
  return piVar3;
}

