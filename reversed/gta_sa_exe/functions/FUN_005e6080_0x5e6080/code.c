/*
 * Decompiled function
 * Entry address: 0x5e6080
 * Signature: undefined FUN_005e6080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0073aeb0 @ 0x73aeb0 | (global)
 * CALLEE: FUN_005e3990 @ 0x5e3990 | (global)
 * CALLEE: FUN_005df170 @ 0x5df170 | (global)
 * CALLEE: FUN_0073a380 @ 0x73a380 | (global)
 * CALLEE: FUN_0073b4a0 @ 0x73b4a0 | (global)
 * CALLEE: FUN_005e5ed0 @ 0x5e5ed0 | (global)
 * TYPE: int | int
 */

int FUN_005e6080(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar2 = FUN_00743c60(param_1,1);
  iVar1 = *(int *)(iVar2 + 0x14);
  iVar2 = iVar1 * 0x1c + in_ECX;
  iVar3 = *(int *)(iVar2 + 0x5a0);
  if (iVar3 == param_1) {
    if (iVar1 == 10) {
      return 10;
    }
    param_2 = *(int *)(iVar2 + 0x5ac) + param_2;
    *(int *)(iVar2 + 0x5ac) = param_2;
    if (0x1869e < param_2) {
      param_2 = 99999;
    }
    *(int *)(iVar2 + 0x5ac) = param_2;
    FUN_0073aeb0(in_ECX);
    if (*(int *)(iVar2 + 0x5a4) != 3) goto LAB_005e61d8;
    if (0 < *(int *)(iVar2 + 0x5ac)) {
      *(undefined4 *)(iVar2 + 0x5a4) = 0;
    }
  }
  else {
    if (iVar3 != 0) {
      if (((iVar1 == 3) || (iVar1 == 4)) || (iVar1 == 5)) {
        param_2 = param_2 + *(int *)(iVar2 + 0x5ac);
      }
      iVar3 = FUN_00743c60(iVar3,1);
      FUN_005e3990(*(undefined4 *)(iVar3 + 0xc));
      iVar3 = FUN_00743c60(param_1,1);
      iVar3 = *(int *)(iVar3 + 0x14);
      iVar4 = FUN_00743c60(0x2d,1);
      if (iVar3 == *(int *)(iVar4 + 0x14)) {
        FUN_005df170();
      }
      FUN_0073a380();
    }
    FUN_0073b4a0(param_1,param_2,in_ECX);
    if ((iVar1 == *(char *)(in_ECX + 0x718)) && ((*(uint *)(in_ECX + 0x46c) & 0x100) == 0)) {
      iVar3 = FUN_00743c60(*(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX),1);
      FUN_005e5ed0(*(undefined4 *)(iVar3 + 0xc));
    }
  }
  if (*(int *)(iVar2 + 0x5a4) == 3) {
    return iVar1;
  }
LAB_005e61d8:
  *(undefined4 *)(iVar2 + 0x5a4) = 0;
  return iVar1;
}

